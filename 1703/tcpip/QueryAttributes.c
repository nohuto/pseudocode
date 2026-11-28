/*
 * XREFs of QueryAttributes @ 0x1C005F25C
 * Callers:
 *     QueryEnterpriseIds @ 0x1C005F04C (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C005F0D0 (QueryFlags.c)
 * Callees:
 *     EnterpriseContextLibMemAllocPaged @ 0x1C005F40C (EnterpriseContextLibMemAllocPaged.c)
 *     __security_check_cookie @ 0x1C00C09C0 (__security_check_cookie.c)
 *     memset @ 0x1C00C1640 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  __int64 v6; // rdx
  void *v7; // rsi
  ULONG v8; // r14d
  ULONG Length; // edi
  void *v10; // rcx
  int SecurityAttributesToken; // eax
  unsigned int v12; // ebx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v7 = 0LL;
  v8 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  Length = 16;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v8 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v8++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v8++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v8++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v8++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( v7 )
      ExFreePoolWithTag(v7, 0);
    LOBYTE(v6) = KeGetCurrentIrql() <= 1u;
    v7 = (void *)EnterpriseContextLibMemAllocPaged(Length, v6);
    if ( !v7 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v8, v7, Length, ReturnLength);
    }
    else
    {
      v10 = (void *)a1[3];
      SecurityAttributesToken = v10
                              ? ZwQuerySecurityAttributesToken(v10, DestinationString, v8, v7, Length, ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v8,
                                  v7,
                                  Length,
                                  ReturnLength);
    }
    v12 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_27;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v7, 0);
    v7 = 0LL;
    v12 = 0;
LABEL_20:
    *a3 = v7;
    return v12;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_20;
LABEL_27:
  ExFreePoolWithTag(v7, 0);
  return v12;
}
