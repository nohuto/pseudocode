/*
 * XREFs of GetPropertyValue @ 0x18042EA1C
 * Callers:
 *     GetRelatedPropertyValue @ 0x18011E52C (GetRelatedPropertyValue.c)
 *     ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18042F100 (-_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 *     ?_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18042F33C (-_SetText@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedProperty.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetPropertyValue(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 result; // rax
  _BYTE v6[8]; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v7[24]; // [rsp+38h] [rbp-30h] BYREF

  *a3 = 0LL;
  a3[1] = 0LL;
  a3[2] = 0LL;
  result = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 24LL))(a2, v7);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(__int64, _BYTE *, _QWORD *, _BYTE *))(*(_QWORD *)a1 + 72LL))(a1, v7, a3, v6);
  return result;
}
