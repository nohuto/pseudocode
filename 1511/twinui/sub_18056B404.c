/*
 * XREFs of sub_18056B404 @ 0x18056B404
 * Callers:
 *     sub_18056B880 @ 0x18056B880 (sub_18056B880.c)
 * Callees:
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18056B31C @ 0x18056B31C (sub_18056B31C.c)
 *     sub_18056BFB0 @ 0x18056BFB0 (sub_18056BFB0.c)
 *     sub_1805D6B58 @ 0x1805D6B58 (sub_1805D6B58.c)
 */

__int64 __fastcall sub_18056B404(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  __int64 v7; // rcx
  HRESULT v8; // ebx
  LPWSTR ppwsz[2]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR psz[264]; // [rsp+30h] [rbp-248h] BYREF

  *a4 = 0LL;
  unknown_libname_1(ppwsz);
  if ( sub_18056B31C(a1) >= 0
    && (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, LPWSTR *))(**(_QWORD **)(a1 + 264) + 88LL))(
         *(_QWORD *)(a1 + 264),
         *(_QWORD *)(a1 + 232),
         a2,
         ppwsz) >= 0
    || (v8 = sub_1805D6B58(v7, a2, psz), v8 >= 0) && (v8 = SHStrDupW(psz, ppwsz), v8 >= 0) )
  {
    v8 = sub_18056BFB0(ppwsz[0], a2, a4);
  }
  sub_1800E4E50((void **)ppwsz);
  return (unsigned int)v8;
}
