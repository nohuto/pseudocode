/*
 * XREFs of QueryAttributes @ 0x1C0052AF0
 * Callers:
 *     QueryEnterpriseIds @ 0x1C0052CEC (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C0052D80 (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0029D80 (__security_check_cookie.c)
 *     memset @ 0x1C002A640 (memset.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C00527BC (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  __int64 v6; // rdx
  void *v7; // rbx
  ULONG v8; // r14d
  ULONG Length; // esi
  int SecurityAttributesToken; // eax
  void *v11; // rcx
  unsigned int v12; // edi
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
    v7 = (void *)EnterpriseContextLibMemAlloc(Length, v6);
    if ( !v7 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v8, v7, Length, ReturnLength);
    }
    else
    {
      v11 = (void *)a1[3];
      SecurityAttributesToken = v11
                              ? ZwQuerySecurityAttributesToken(v11, DestinationString, v8, v7, Length, ReturnLength)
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
      goto LABEL_26;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v7, 0);
    v7 = 0LL;
    v12 = 0;
LABEL_25:
    *a3 = v7;
    return v12;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_25;
LABEL_26:
  ExFreePoolWithTag(v7, 0);
  return v12;
}
