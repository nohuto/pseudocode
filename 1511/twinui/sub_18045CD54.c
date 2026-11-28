/*
 * XREFs of sub_18045CD54 @ 0x18045CD54
 * Callers:
 *     sub_180459F04 @ 0x180459F04 (sub_180459F04.c)
 *     sub_18045AE00 @ 0x18045AE00 (sub_18045AE00.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18054B774 @ 0x18054B774 (sub_18054B774.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18045CD54(__int64 a1, __int64 a2, int a3, void **a4)
{
  int v7; // edx
  int v8; // ebx
  IShellFolder *psfParent; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  psfParent = 0LL;
  sub_180008184((__int64 *)&psfParent);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, void *, const IID *, IShellFolder **))(*(_QWORD *)a2 + 24LL))(
         a2,
         0LL,
         &unk_1806A97B0,
         &stru_1806213E0,
         &psfParent);
  if ( v8 >= 0 )
  {
    v8 = sub_18054B774((_DWORD)psfParent, v7, 0, a3);
    if ( v8 >= 0 )
      v8 = SHCreateItemWithParent(0LL, psfParent, 0LL, &stru_1805F5EB8, a4);
    CoTaskMemFree(0LL);
  }
  sub_180008184((__int64 *)&psfParent);
  return (unsigned int)v8;
}
