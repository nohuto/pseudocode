/*
 * XREFs of QueryAttributes @ 0x1C007AEE8
 * Callers:
 *     QueryFlags @ 0x1C007AD40 (QueryFlags.c)
 *     QueryEnterpriseIds @ 0x1C007ADE4 (QueryEnterpriseIds.c)
 * Callees:
 *     EnterpriseContextLibMemAlloc @ 0x1C007B05C (EnterpriseContextLibMemAlloc.c)
 *     __security_check_cookie @ 0x1C00C58F0 (__security_check_cookie.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *v6; // rbx
  ULONG v7; // r14d
  ULONG Length; // esi
  void *v9; // rcx
  int SecurityAttributesToken; // eax
  unsigned int v11; // edi
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  v6 = 0LL;
  v7 = 0;
  ReturnLength[0] = 0;
  *a3 = 0LL;
  Length = 16;
  if ( (a2 & 1) != 0 )
  {
    Length = 100;
    RtlInitUnicodeString(DestinationString, L"EDP://PolicyFlags");
    v7 = 1;
  }
  if ( (a2 & 2) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EnterpriseIds");
  }
  if ( (a2 & 4) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"PEDP://IntentEnterpriseId");
  }
  if ( (a2 & 8) != 0 )
  {
    Length += 84;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://EvaluationFlags");
  }
  if ( (a2 & 0x10) != 0 )
  {
    Length += 152;
    RtlInitUnicodeString(&DestinationString[v7++], L"EDP://ExemptEnterpriseIds");
  }
  while ( 1 )
  {
    if ( v6 )
      ExFreePoolWithTag(v6, 0);
    v6 = (void *)EnterpriseContextLibMemAlloc(Length);
    if ( !v6 )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(*a1, DestinationString, v7, v6, Length, ReturnLength);
    }
    else
    {
      v9 = (void *)a1[3];
      SecurityAttributesToken = v9
                              ? ZwQuerySecurityAttributesToken(v9, DestinationString, v7, v6, Length, ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v7,
                                  v6,
                                  Length,
                                  ReturnLength);
    }
    v11 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_27;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v6, 0);
    v6 = 0LL;
    v11 = 0;
LABEL_20:
    *a3 = v6;
    return v11;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_20;
LABEL_27:
  ExFreePoolWithTag(v6, 0);
  return v11;
}
