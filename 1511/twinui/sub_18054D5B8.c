/*
 * XREFs of sub_18054D5B8 @ 0x18054D5B8
 * Callers:
 *     sub_1802C033C @ 0x1802C033C (sub_1802C033C.c)
 *     sub_180356B04 @ 0x180356B04 (sub_180356B04.c)
 *     sub_180438080 @ 0x180438080 (sub_180438080.c)
 *     sub_1804565F0 @ 0x1804565F0 (sub_1804565F0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 */

__int64 __fastcall sub_18054D5B8(__int64 *a1, __int64 a2, BOOL *a3)
{
  __int64 v3; // rax
  HRESULT v5; // ebx
  PROPVARIANT propvarIn; // [rsp+20h] [rbp-38h] BYREF
  BOOL pfRet; // [rsp+60h] [rbp+8h] BYREF

  v3 = *a1;
  pfRet = 0;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64, PROPVARIANT *))(v3 + 40))(a1, a2, &propvarIn);
  if ( v5 >= 0 )
  {
    if ( propvarIn.vt )
      v5 = PropVariantToBoolean(&propvarIn, &pfRet);
    else
      v5 = -2147023728;
    PropVariantClear(&propvarIn);
  }
  *a3 = pfRet;
  return (unsigned int)v5;
}
