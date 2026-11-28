/*
 * XREFs of sub_1800F5C90 @ 0x1800F5C90
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_1800F504C @ 0x1800F504C (sub_1800F504C.c)
 *     sub_18012E4F8 @ 0x18012E4F8 (sub_18012E4F8.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800F5C90(IUnknown *punkSite, IUnknown_vtbl *a2)
{
  IUnknown_vtbl *v4; // rcx
  char v5; // al
  bool v6; // bp
  IUnknown_vtbl *v7; // rbx
  IUnknown **v9; // rbx
  __int64 v10; // rdx
  int v11; // eax
  IUnknown_vtbl *v12; // rcx
  IUnknown *v13; // rcx
  void *retaddr; // [rsp+28h] [rbp+0h]

  v4 = punkSite[1].__vftable;
  v5 = 1;
  v6 = !v4 && a2;
  if ( a2 || !v4 )
    v5 = 0;
  if ( v6 || v5 )
  {
    if ( v5 )
    {
      v12 = punkSite[17].__vftable;
      if ( v12 )
      {
        DestroyWindow((HWND)v12);
        v13 = (IUnknown *)punkSite[13].__vftable;
        punkSite[17].__vftable = 0LL;
        if ( v13 )
          IUnknown_SetSite(v13, 0LL);
      }
      sub_180008184((__int64 *)&punkSite[14]);
    }
    if ( punkSite[1].__vftable != a2 )
    {
      if ( a2 )
        (*((void (__fastcall **)(IUnknown_vtbl *))a2->QueryInterface + 1))(a2);
      v7 = punkSite[1].__vftable;
      punkSite[1].__vftable = a2;
      if ( v7 )
        (*((void (__fastcall **)(IUnknown_vtbl *))v7->QueryInterface + 2))(v7);
    }
    if ( v6 )
    {
      sub_1800F504C((__int64)punkSite);
      if ( LODWORD(punkSite[16].__vftable) <= 3 )
      {
        v9 = (IUnknown **)&punkSite[13];
        sub_1800CE624((__int64 *)&punkSite[13]);
        v11 = sub_18012E4F8(LODWORD(punkSite[16].__vftable), v10, &punkSite[13]);
        if ( v11 < 0 )
          sub_180145174(retaddr, 240LL, "shell\\twinui\\edgeui\\lib\\edgeuiinput.cpp", (unsigned int)v11);
        if ( *v9 )
          IUnknown_SetSite(*v9, punkSite);
      }
    }
  }
  return 0LL;
}
