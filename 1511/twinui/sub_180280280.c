/*
 * XREFs of sub_180280280 @ 0x180280280
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B2868 @ 0x1800B2868 (sub_1800B2868.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_18012E4F8 @ 0x18012E4F8 (sub_18012E4F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180280280(IUnknown *punkSite, __int64 a2)
{
  __int64 *v3; // rcx
  bool v4; // bl
  bool v5; // si
  __int64 v6; // rdx
  IUnknown_vtbl *v7; // rsi
  IUnknown_vtbl *v8; // rdi
  IUnknown **v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  v3 = (__int64 *)&punkSite[1];
  v4 = !*v3 && a2;
  v5 = !a2 && *v3;
  if ( v4 || v5 )
  {
    sub_1800B2868(v3, a2);
    if ( v5 )
    {
      v7 = punkSite[9].__vftable;
      if ( v7 )
      {
        LOBYTE(v6) = 1;
        (*((void (__fastcall **)(IUnknown_vtbl *, __int64))v7->QueryInterface + 4))(punkSite[9].__vftable, v6);
        IUnknown_SetSite((IUnknown *)punkSite[9].__vftable, 0LL);
      }
      v8 = punkSite[5].__vftable;
      if ( v8 )
        (*((void (__fastcall **)(IUnknown_vtbl *, __int128 *, __int64, __int64))v8->QueryInterface + 4))(
          v8,
          &xmmword_1805EE448,
          -1LL,
          1LL);
    }
    else if ( v4 )
    {
      v9 = (IUnknown **)&punkSite[9];
      sub_1800CE624((__int64 *)&punkSite[9]);
      v11 = sub_18012E4F8(2u, v10, &punkSite[9].__vftable);
      if ( v11 < 0 )
        sub_180145174((int)retaddr, 150, (int)"shell\\twinui\\edgeui\\lib\\appbarinvoker.cpp", v11);
      if ( *v9 )
      {
        IUnknown_SetSite(*v9, punkSite);
        ((void (__fastcall *)(IUnknown *, __int64))(*v9)->__vftable[2].QueryInterface)(*v9, 1LL);
      }
    }
  }
  return 0LL;
}
