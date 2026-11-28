/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804AA950
 * Callers:
 *     <none>
 * Callees:
 *     ??0CMenuBand@@QEAA@XZ @ 0x18002E5C8 (--0CMenuBand@@QEAA@XZ.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180032D10 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ILCombine @ 0x1800564E0 (ILCombine.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800A5E18 (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049A264 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18049BF00 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1804A4670 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A555C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804A6060 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804A8548 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::v_GetSubMenu(
        CMenuSFToolbar *this,
        unsigned int a2,
        const struct _GUID *a3,
        const struct _GUID *a4,
        void **a5)
{
  CMenuSFToolbar *v5; // rdi
  struct IBDATA *v9; // rax
  struct IBDATA *v10; // rsi
  HRESULT SubMenu; // ebx
  __int64 v12; // rax
  _QWORD *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  int v15; // eax
  int v16; // r13d
  CMenuBand *v17; // rax
  CMenuBand *v18; // rcx
  struct IShellMenu *v19; // rdi
  const struct _ITEMID_CHILD **v20; // rax
  const struct _ITEMID_CHILD *v21; // rdx
  __int64 v22; // rcx
  const struct _ITEMID_CHILD **v23; // rax
  const struct _ITEMID_CHILD *v24; // rbx
  HKEY Key; // r13
  LPITEMIDLIST v26; // rax
  __int64 v27; // rcx
  struct IBindCtx *v28; // r8
  __int64 v29; // rdx
  unsigned int v30; // ecx
  __int64 v31; // r9
  HKEY v32; // r9
  LPITEMIDLIST v33; // r13
  __int64 v34; // rax
  void *v35; // rcx
  int v37; // [rsp+30h] [rbp-41h]
  int v38; // [rsp+34h] [rbp-3Dh]
  struct _ITEMIDLIST_RELATIVE *v40; // [rsp+40h] [rbp-31h]
  LPITEMIDLIST pv; // [rsp+48h] [rbp-29h]
  __int64 v42; // [rsp+50h] [rbp-21h] BYREF
  __int64 v43; // [rsp+58h] [rbp-19h] BYREF
  __int16 v44; // [rsp+60h] [rbp-11h] BYREF
  __int64 v45; // [rsp+68h] [rbp-9h]

  v5 = (CMenuSFToolbar *)((char *)this - 376);
  v9 = CSFToolbar::_IDToPibData((CMenuSFToolbar *)((char *)this - 376), a2, 0LL);
  *a5 = 0LL;
  v10 = v9;
  SubMenu = -2147023728;
  if ( v9 )
  {
    if ( (*((_BYTE *)v9 + 12) & 8) != 0 )
    {
      SubMenu = CMenuData::GetSubMenu(v9, a3, a4, a5);
      if ( SubMenu < 0 )
      {
        v12 = *(_QWORD *)&a4->Data1 - *(_QWORD *)&IID_IShellMenu.Data1;
        if ( *(_QWORD *)&a4->Data1 == *(_QWORD *)&IID_IShellMenu.Data1 )
          v12 = *(_QWORD *)a4->Data4 - *(_QWORD *)IID_IShellMenu.Data4;
        if ( !v12 )
        {
          v13 = (_QWORD *)*((_QWORD *)v10 + 3);
          v14 = v13 ? (const struct _ITEMID_CHILD *)*v13 : 0LL;
          v15 = CMenuSFToolbar::CallCB(v5, v14, 8u, (__int64)a4, (__int64)a5);
          SubMenu = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v37 = 1;
            if ( v15 )
            {
              SubMenu = -2147467259;
              v17 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              v18 = v17 ? CMenuBand::CMenuBand(v17) : 0LL;
              v19 = (struct IShellMenu *)(((unsigned __int64)v18 + 112) & -(__int64)(v18 != 0LL));
              if ( v19 )
              {
                v20 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v20 )
                  v21 = *v20;
                else
                  v21 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(
                                     (CMenuSFToolbar *)((char *)this - 376),
                                     v21,
                                     8u,
                                     (__int64)&IID_IShellMenuCallback,
                                     (__int64)&v42) == 1 )
                {
                  v22 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v42 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                }
                v23 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v23 )
                  v24 = *v23;
                else
                  v24 = 0LL;
                v40 = v24;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v24);
                v38 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                v26 = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v24);
                v27 = *((_QWORD *)this - 20);
                v43 = 0LL;
                pv = v26;
                SubMenu = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 40LL))(
                            v27,
                            v24,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v43);
                if ( (unsigned int)SHGetAttributesWithBindCtx(
                                     *((struct IShellFolder **)this - 20),
                                     (const ITEMIDLIST *)v40,
                                     v28,
                                     536936448) == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v29 = 0LL;
                  v30 = v38 & 0xBFFFFFFF;
                  v42 = 0LL;
                  v37 = 0;
                }
                else
                {
                  v29 = v42;
                  v30 = v38;
                }
                v31 = *(unsigned int *)(*((_QWORD *)this + 5) + 244LL);
                if ( (_DWORD)v31 == -1 )
                  v31 = a2;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v19->lpVtbl->Initialize)(
                  v19,
                  v29,
                  0xFFFFFFFFLL,
                  v31,
                  v30);
                if ( v43 )
                {
                  v32 = Key;
                  v33 = pv;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPITEMIDLIST, HKEY, int))v19->lpVtbl->SetShellFolder)(
                              v19,
                              v43,
                              pv,
                              v32,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v19->lpVtbl->QueryInterface)(
                                v19,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                }
                else
                {
                  v33 = pv;
                }
                CoTaskMemFree(v33);
                CMenuToolbarBase::_SetMenuBand(this, v19);
                ((void (__fastcall *)(struct IShellMenu *))v19->lpVtbl->Release)(v19);
                if ( v42 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                v16 = v37;
              }
            }
            if ( *a5 )
            {
              if ( v16 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v44 = 13;
              v45 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v44, 0LL);
              v34 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v34 + 272) )
              {
                v44 = 0x4000;
                v35 = *a5;
                v45 = *(_QWORD *)(v34 + 272);
                IUnknown_Exec(v35, &CLSID_MenuBand, 18LL, 0LL, &v44, 0LL);
              }
            }
          }
        }
      }
    }
    IBDATA::Release(v10);
  }
  return (unsigned int)SubMenu;
}
