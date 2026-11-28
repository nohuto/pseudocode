/*
 * XREFs of sub_1802B1FA0 @ 0x1802B1FA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B28D0 @ 0x1802B28D0 (sub_1802B28D0.c)
 *     sub_1802B5418 @ 0x1802B5418 (sub_1802B5418.c)
 *     sub_180549AC0 @ 0x180549AC0 (sub_180549AC0.c)
 */

__int64 __fastcall sub_1802B1FA0(__int64 a1, __int64 a2, int a3)
{
  _QWORD *v3; // r14
  __int64 v6; // rdx
  int v7; // ebx
  __int64 v8; // rdx
  __int64 v9; // rdi
  LPCWSTR pszPath; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h]
  __int64 v13; // [rsp+30h] [rbp-18h]

  v3 = (_QWORD *)(a1 + 248);
  *(_DWORD *)(a1 + 392) = a3;
  sub_180008184((__int64 *)(a1 + 248));
  v7 = sub_180549AC0(a2, v6, v3);
  if ( v7 >= 0 )
  {
    sub_180008184((__int64 *)(a1 + 240));
    v7 = sub_1802B28D0(*v3, v8, &stru_180612478, a1 + 240);
    if ( v7 >= 0 )
    {
      pszPath = 0LL;
      v12 = 0LL;
      v13 = 0LL;
      v9 = *(_QWORD *)(a1 + 240);
      sub_1800C57DC((__int64)&pszPath);
      v12 = -1LL;
      v13 = -1LL;
      if ( (*(int (__fastcall **)(__int64, __int64, LPCWSTR *))(*(_QWORD *)v9 + 40LL))(v9, 2147647488LL, &pszPath) >= 0
        && PathIsURLW(pszPath) )
      {
        *(_DWORD *)(a1 + 392) |= 8u;
      }
      v7 = sub_1802B5418(a1 - 16);
      sub_1800C57DC((__int64)&pszPath);
    }
  }
  return (unsigned int)v7;
}
