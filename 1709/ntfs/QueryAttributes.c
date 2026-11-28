/*
 * XREFs of QueryAttributes @ 0x1C0056180
 * Callers:
 *     QueryEnterpriseIds @ 0x1C005637C (QueryEnterpriseIds.c)
 *     QueryFlags @ 0x1C0056410 (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C002E180 (__security_check_cookie.c)
 *     memset @ 0x1C002EE80 (memset.c)
 *     EnterpriseContextLibMemAlloc @ 0x1C0055E2C (EnterpriseContextLibMemAlloc.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  void *v6; // rbx
  ULONG v7; // r14d
  ULONG Length; // esi
  int SecurityAttributesToken; // eax
  void *v10; // rcx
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
      v10 = (void *)a1[3];
      SecurityAttributesToken = v10
                              ? ZwQuerySecurityAttributesToken(v10, DestinationString, v7, v6, Length, ReturnLength)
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
      goto LABEL_26;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(v6, 0);
    v6 = 0LL;
    v11 = 0;
LABEL_25:
    *a3 = v6;
    return v11;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_25;
LABEL_26:
  ExFreePoolWithTag(v6, 0);
  return v11;
}
