/*
 * XREFs of ?SetShellFolder@CMenuBand@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x180499EE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z @ 0x1800277FC (-_AddToolbar@CMenuBand@@AEAAJPEAVCMenuToolbarBase@@K@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K@Z @ 0x1804A77C4 (--0CMenuSFToolbar@@QEAA@PEAVCMenuBand@@PEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUHKEY__@@K.c)
 */

__int64 __fastcall CMenuBand::SetShellFolder(
        CMenuBand *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        HKEY a4,
        unsigned int a5)
{
  __int64 v5; // rax
  CMenuSFToolbar *v6; // rbx
  int v11; // esi
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rcx
  HANDLE ProcessHeap; // rax
  CMenuSFToolbar *v15; // rax
  struct CMenuToolbarBase *v16; // rdx
  __int64 v17; // [rsp+30h] [rbp-48h] BYREF

  v5 = *((_QWORD *)this + 20);
  v6 = 0LL;
  v11 = -2147024882;
  if ( v5 && *(_DWORD *)(v5 + 76) )
    return 2147483658LL;
  v13 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 12);
  if ( v13 )
  {
    v11 = (**v13)(v13, &GUID_7fe80cc8_c247_11d0_b93a_00a0c90312e1, &v17);
    if ( v11 >= 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, struct IShellFolder *, const struct _ITEMIDLIST_ABSOLUTE *))(*(_QWORD *)v17 + 24LL))(
              v17,
              a2,
              a3);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
  }
  else
  {
    ProcessHeap = GetProcessHeap();
    v15 = (CMenuSFToolbar *)HeapAlloc(ProcessHeap, 8u, 0x248uLL);
    if ( v15 )
      v6 = CMenuSFToolbar::CMenuSFToolbar(v15, (CMenuBand *)((char *)this - 112), a2, a3, a4, a5);
    v16 = (struct CMenuToolbarBase *)(((unsigned __int64)v6 + 376) & -(__int64)(v6 != 0LL));
    *((_QWORD *)this + 12) = v16;
    if ( v16 )
      return (unsigned int)CMenuBand::_AddToolbar((CMenuBand *)((char *)this - 112), v16, a5);
  }
  return (unsigned int)v11;
}
