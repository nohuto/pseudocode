/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180527D90
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18005556C (--0CMenuBand@@QEAA@XZ.c)
 *     ?SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z @ 0x1800733AC (-SHGetAttributesWithBindCtx@@YAKPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@K@Z.c)
 *     ILCombine @ 0x1800E1830 (ILCombine.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18051714C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x180518E94 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180521A08 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180522930 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180523468 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1805258C4 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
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
  struct IShellMenu *v18; // rdi
  const struct _ITEMID_CHILD **v19; // rax
  const struct _ITEMID_CHILD *v20; // rdx
  __int64 v21; // rcx
  const struct _ITEMID_CHILD **v22; // rax
  const struct _ITEMID_CHILD *v23; // rbx
  HKEY Key; // r13
  LPITEMIDLIST v25; // rax
  __int64 v26; // rcx
  struct IBindCtx *v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // ecx
  __int64 v30; // r9
  HKEY v31; // r9
  LPITEMIDLIST v32; // r13
  __int64 v33; // rax
  void *v34; // rcx
  int v36; // [rsp+30h] [rbp-41h]
  int v37; // [rsp+34h] [rbp-3Dh]
  struct _ITEMIDLIST_RELATIVE *v39; // [rsp+40h] [rbp-31h]
  LPITEMIDLIST pv; // [rsp+48h] [rbp-29h]
  __int64 v41; // [rsp+50h] [rbp-21h] BYREF
  __int64 v42; // [rsp+58h] [rbp-19h] BYREF
  __int16 v43; // [rsp+60h] [rbp-11h] BYREF
  __int64 v44; // [rsp+68h] [rbp-9h]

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
            v36 = 1;
            if ( v15 )
            {
              SubMenu = -2147467259;
              v17 = (CMenuBand *)DirectUI::HAllocAndZero((DirectUI *)0x160);
              if ( v17 )
                v17 = CMenuBand::CMenuBand(v17);
              if ( v17 )
                v18 = (struct IShellMenu *)((char *)v17 + 112);
              else
                v18 = 0LL;
              if ( v18 )
              {
                v19 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v19 )
                  v20 = *v19;
                else
                  v20 = 0LL;
                if ( (unsigned int)CMenuSFToolbar::CallCB(
                                     (CMenuSFToolbar *)((char *)this - 376),
                                     v20,
                                     8u,
                                     (__int64)&IID_IShellMenuCallback,
                                     (__int64)&v41) == 1 )
                {
                  v21 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v41 = v21;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                }
                v22 = (const struct _ITEMID_CHILD **)*((_QWORD *)v10 + 3);
                if ( v22 )
                  v23 = *v22;
                else
                  v23 = 0LL;
                v39 = v23;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v23);
                v37 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                v25 = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v23);
                v26 = *((_QWORD *)this - 20);
                v42 = 0LL;
                pv = v25;
                SubMenu = (*(__int64 (__fastcall **)(__int64, const struct _ITEMID_CHILD *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v26 + 40LL))(
                            v26,
                            v23,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v42);
                if ( (unsigned int)SHGetAttributesWithBindCtx(*((IShellFolder **)this - 20), v39, v27, 536936448) == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v28 = 0LL;
                  v29 = v37 & 0xBFFFFFFF;
                  v41 = 0LL;
                  v36 = 0;
                }
                else
                {
                  v28 = v41;
                  v29 = v37;
                }
                v30 = *(unsigned int *)(*((_QWORD *)this + 5) + 244LL);
                if ( (_DWORD)v30 == -1 )
                  v30 = a2;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v18->lpVtbl->Initialize)(
                  v18,
                  v28,
                  0xFFFFFFFFLL,
                  v30,
                  v29);
                if ( v42 )
                {
                  v31 = Key;
                  v32 = pv;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPITEMIDLIST, HKEY, int))v18->lpVtbl->SetShellFolder)(
                              v18,
                              v42,
                              pv,
                              v31,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                                v18,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v42 + 16LL))(v42);
                }
                else
                {
                  v32 = pv;
                }
                CoTaskMemFree(v32);
                CMenuToolbarBase::_SetMenuBand(this, v18);
                ((void (__fastcall *)(struct IShellMenu *))v18->lpVtbl->Release)(v18);
                if ( v41 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v41 + 16LL))(v41);
                v16 = v36;
              }
            }
            if ( *a5 )
            {
              if ( v16 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v43 = 13;
              v44 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v43, 0LL);
              v33 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v33 + 272) )
              {
                v43 = 0x4000;
                v34 = *a5;
                v44 = *(_QWORD *)(v33 + 272);
                IUnknown_Exec(v34, &CLSID_MenuBand, 18LL, 0LL, &v43, 0LL);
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
