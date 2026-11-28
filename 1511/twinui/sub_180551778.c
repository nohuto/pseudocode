/*
 * XREFs of sub_180551778 @ 0x180551778
 * Callers:
 *     sub_1802E0650 @ 0x1802E0650 (sub_1802E0650.c)
 *     sub_180551A5C @ 0x180551A5C (sub_180551A5C.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     unknown_libname_1 @ 0x1800B1F80 (unknown_libname_1.c)
 *     sub_1800E4E50 @ 0x1800E4E50 (sub_1800E4E50.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180551460 @ 0x180551460 (sub_180551460.c)
 */

bool __fastcall sub_180551778(__int64 a1)
{
  bool v2; // si
  int v3; // eax
  IUnknown *punk; // [rsp+58h] [rbp+28h] BYREF
  LPVOID ppv; // [rsp+60h] [rbp+30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+68h] [rbp+38h] BYREF

  v2 = 0;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  if ( CoCreateInstance(&stru_1806A6890, 0LL, 1u, &stru_1806D69F0, &ppv) >= 0 )
  {
    punk = 0LL;
    sub_180008184((__int64 *)&punk);
    if ( (int)sub_180551460(a1, (void **)&punk) >= 0 )
    {
      unknown_libname_1(&ppidl);
      if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(LPVOID, LPITEMIDLIST))(*(_QWORD *)ppv + 72LL))(ppv, ppidl);
        if ( v3 >= 0 )
          v2 = v3 != 1;
      }
      sub_1800E4E50((void **)&ppidl);
    }
    sub_180008184((__int64 *)&punk);
  }
  sub_180008184((__int64 *)&ppv);
  return v2;
}
