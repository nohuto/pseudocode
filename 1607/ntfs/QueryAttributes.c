/*
 * XREFs of QueryAttributes @ 0x1C000F500
 * Callers:
 *     QueryFlags @ 0x1C000F308 (QueryFlags.c)
 *     QueryEnterpriseIds @ 0x1C000F3F0 (QueryEnterpriseIds.c)
 * Callees:
 *     __security_check_cookie @ 0x1C00272A0 (__security_check_cookie.c)
 *     memset @ 0x1C0027A80 (memset.c)
 */

__int64 __fastcall QueryAttributes(_QWORD *a1, char a2, _QWORD *a3)
{
  PVOID PoolWithTag; // r14
  ULONG v7; // esi
  ULONG Length; // edi
  int SecurityAttributesToken; // eax
  unsigned int v10; // ebx
  void *v12; // rcx
  ULONG ReturnLength[4]; // [rsp+30h] [rbp-29h] BYREF
  _UNICODE_STRING DestinationString[4]; // [rsp+40h] [rbp-19h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  PoolWithTag = 0LL;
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
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(KeGetCurrentIrql() <= 1u), Length, 0x74436E45u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741801;
    if ( *a1 )
    {
      SecurityAttributesToken = SeQuerySecurityAttributesToken(
                                  *a1,
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength);
    }
    else
    {
      v12 = (void *)a1[3];
      SecurityAttributesToken = v12
                              ? ZwQuerySecurityAttributesToken(
                                  v12,
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength)
                              : SeQuerySecurityAttributesTokenAccessInformation(
                                  a1[2],
                                  DestinationString,
                                  v7,
                                  PoolWithTag,
                                  Length,
                                  ReturnLength);
    }
    v10 = SecurityAttributesToken;
    if ( SecurityAttributesToken != -1073741789 )
      break;
    if ( Length >= ReturnLength[0] )
      goto LABEL_28;
    Length = ReturnLength[0];
  }
  if ( SecurityAttributesToken == -1073741275 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v10 = 0;
LABEL_19:
    *a3 = PoolWithTag;
    return v10;
  }
  if ( SecurityAttributesToken >= 0 )
    goto LABEL_19;
LABEL_28:
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
