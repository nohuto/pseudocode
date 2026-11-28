/*
 * XREFs of sub_180568994 @ 0x180568994
 * Callers:
 *     sub_1805687C4 @ 0x1805687C4 (sub_1805687C4.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     PropVariantClear @ 0x18014BE92 (PropVariantClear.c)
 *     sub_180566BA0 @ 0x180566BA0 (sub_180566BA0.c)
 */

__int64 __fastcall sub_180568994(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        int a3,
        __int64 a4,
        _DWORD *a5)
{
  int v9; // ebx
  unsigned int v11; // [rsp+40h] [rbp-78h] BYREF
  PROPVARIANT pvar; // [rsp+48h] [rbp-70h] BYREF
  _BYTE v13[24]; // [rsp+60h] [rbp-58h] BYREF

  if ( a5 )
    *a5 = 0;
  v9 = sub_180566BA0(a2, (__int64)v13, &v11, &pvar);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, _BYTE *, _QWORD, __int64 (__fastcall ***)(_QWORD, void *, __int64 *), int, __int64, _DWORD *))(*(_QWORD *)a1 + 16LL))(
           a1,
           &pvar,
           v13,
           v11,
           a2,
           a3,
           a4,
           a5);
    PropVariantClear(&pvar);
  }
  return (unsigned int)v9;
}
