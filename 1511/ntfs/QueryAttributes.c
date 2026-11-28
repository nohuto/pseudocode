/*
 * XREFs of QueryAttributes @ 0x1C001709C
 * Callers:
 *     GetEnterpriseContext @ 0x1C0016D4C (GetEnterpriseContext.c)
 *     GetEnterpriseId @ 0x1C0016E40 (GetEnterpriseId.c)
 *     QueryFlags @ 0x1C0016FBC (QueryFlags.c)
 * Callees:
 *     __security_check_cookie @ 0x1C0028B40 (__security_check_cookie.c)
 *     memset @ 0x1C00291C0 (memset.c)
 */

__int64 __fastcall QueryAttributes(__int64 a1, char a2, _QWORD *a3)
{
  PVOID PoolWithTag; // rdi
  ULONG Length; // esi
  ULONG v8; // r14d
  int v9; // eax
  unsigned int v10; // ebx
  ULONG ReturnLength; // [rsp+30h] [rbp-40h] BYREF
  _UNICODE_STRING DestinationString[3]; // [rsp+38h] [rbp-38h] BYREF

  memset(DestinationString, 0, sizeof(DestinationString));
  ReturnLength = 0;
  PoolWithTag = 0LL;
  *a3 = 0LL;
  Length = 16;
  v8 = 0;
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
  while ( 1 )
  {
    if ( PoolWithTag )
      ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = ExAllocatePoolWithTag(PagedPool, Length, 0x74436E45u);
    if ( !PoolWithTag )
      return (unsigned int)-1073741801;
    v9 = *(_QWORD *)a1
       ? SeQuerySecurityAttributesToken(*(_QWORD *)a1, DestinationString, v8, PoolWithTag, Length, &ReturnLength)
       : ZwQuerySecurityAttributesToken(*(HANDLE *)(a1 + 16), DestinationString, v8, PoolWithTag, Length, &ReturnLength);
    v10 = v9;
    if ( v9 != -1073741789 )
      break;
    if ( Length >= ReturnLength )
      goto LABEL_24;
    Length = ReturnLength;
  }
  if ( v9 == -1073741275 )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
    PoolWithTag = 0LL;
    v10 = 0;
LABEL_17:
    *a3 = PoolWithTag;
    return v10;
  }
  if ( v9 >= 0 )
    goto LABEL_17;
LABEL_24:
  ExFreePoolWithTag(PoolWithTag, 0);
  return v10;
}
