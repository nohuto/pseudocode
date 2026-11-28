/*
 * XREFs of ?_SortDPA@CSFToolbar@@IEAAXPEAU_DPA@@@Z @ 0x18049D5AC
 * Callers:
 *     ?_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z @ 0x18049A6D0 (-_AddPidl@CSFToolbar@@MEAAHPEAU_ITEMID_CHILD@@KH@Z.c)
 *     ?_FillToolbar@CSFToolbar@@MEAAXXZ @ 0x18049B6C0 (-_FillToolbar@CSFToolbar@@MEAAXXZ.c)
 *     ?_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z @ 0x18049B7DC (-_FilterAndMergeDPA@CSFToolbar@@IEAAXPEAU_DPA@@0@Z.c)
 *     ?_RememberOrder@CSFToolbar@@IEAAXXZ @ 0x18049D4E8 (-_RememberOrder@CSFToolbar@@IEAAXXZ.c)
 *     ?_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z @ 0x1804A8D20 (-_OnDefaultContextCommand@CMenuSFToolbar@@MEAAXH@Z.c)
 * Callees:
 *     DPA_Sort @ 0x180093F50 (DPA_Sort.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CSFToolbar::_SortDPA(CSFToolbar *this, struct _DPA *a2)
{
  __int64 v2; // rdi
  unsigned int v5; // edx
  __int64 v6; // rax
  LPARAM lParam; // [rsp+20h] [rbp-48h] BYREF
  _QWORD v8[3]; // [rsp+28h] [rbp-40h] BYREF
  __int64 v9; // [rsp+40h] [rbp-28h]

  v2 = *((_QWORD *)this + 27);
  if ( v2 && a2 && *(_DWORD *)a2 )
  {
    LODWORD(lParam) = 0;
    memset_0(v8, 0, 0x30uLL);
    v8[0] = v2;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 8LL))(v2);
    v5 = *((_DWORD *)this + 92);
    LODWORD(lParam) = (v5 >> 11) & 1;
    v6 = v9;
    if ( (v5 & 0x2000000) != 0 )
      v6 = 0x10000000LL;
    v9 = v6;
    g_pfn_DPA_Sort(a2, (PFNDACOMPARE)OrderItem_Compare, (LPARAM)&lParam);
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v8[0] + 16LL))(v8[0]);
  }
}
