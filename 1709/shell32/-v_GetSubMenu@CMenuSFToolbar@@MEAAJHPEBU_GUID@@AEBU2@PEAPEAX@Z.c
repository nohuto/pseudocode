/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x18018C800
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180020840 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x180028190 (--0CMenuBand@@QEAA@XZ.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x18002D46C (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ILCombine @ 0x180030420 (ILCombine.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18049CCE4 (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x18049E980 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x1804A6CB0 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x1804A7B9C (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x1804A86A0 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804AAB88 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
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
  int SubMenu; // ebx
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
  struct _ITEMIDLIST_RELATIVE **v23; // rax
  struct _ITEMIDLIST_RELATIVE *v24; // rbx
  HKEY Key; // r13
  const ITEMIDLIST *v26; // rcx
  LPITEMIDLIST v27; // rax
  __int64 v28; // rcx
  int v29; // eax
  struct IShellFolder *v30; // rcx
  struct IBindCtx *v31; // r8
  __int64 v32; // rdx
  unsigned int v33; // ecx
  __int64 v34; // r9
  HKEY v35; // r9
  void *v36; // r13
  __int64 v37; // rax
  void *v38; // rcx
  int v40; // [rsp+30h] [rbp-41h]
  unsigned int v41; // [rsp+34h] [rbp-3Dh] BYREF
  int v42; // [rsp+38h] [rbp-39h]
  unsigned int v43; // [rsp+3Ch] [rbp-35h]
  struct _ITEMIDLIST_RELATIVE *v44; // [rsp+40h] [rbp-31h]
  LPVOID pv; // [rsp+48h] [rbp-29h]
  __int64 v46; // [rsp+50h] [rbp-21h] BYREF
  __int64 v47; // [rsp+58h] [rbp-19h] BYREF
  __int16 v48; // [rsp+60h] [rbp-11h] BYREF
  __int64 v49; // [rsp+68h] [rbp-9h]

  v5 = (CMenuSFToolbar *)((char *)this - 376);
  v43 = a2;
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
          v15 = CMenuSFToolbar::CallCB(v5, v14, 8u, (unsigned __int64)a4, (__int64)a5);
          SubMenu = v15;
          if ( v15 >= 0 )
          {
            v16 = 1;
            v40 = 1;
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
                                     (unsigned __int64)&IID_IShellMenuCallback,
                                     (__int64)&v46) == 1 )
                {
                  v22 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  v46 = v22;
                  if ( v22 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v22 + 8LL))(v22);
                }
                v23 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)v10 + 3);
                if ( v23 )
                  v24 = *v23;
                else
                  v24 = 0LL;
                v44 = v24;
                Key = CMenuSFToolbar::_GetKey((CMenuSFToolbar *)((char *)this - 376), v24);
                v26 = (const ITEMIDLIST *)*((_QWORD *)this - 21);
                v42 = *(_DWORD *)(*((_QWORD *)this + 5) + 304LL) & 0x40000003 | 0x10000000;
                v27 = ILCombine(v26, (LPCITEMIDLIST)v24);
                v28 = *((_QWORD *)this - 20);
                v47 = 0LL;
                pv = v27;
                v29 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v28 + 40LL))(
                        v28,
                        v24,
                        0LL,
                        &GUID_000214e6_0000_0000_c000_000000000046,
                        &v47);
                v30 = (struct IShellFolder *)*((_QWORD *)this - 20);
                SubMenu = v29;
                v41 = 0;
                _GetAttributesFromFolderAndIDList(v30, (const ITEMIDLIST *)v44, v31, 536936448, &v41);
                if ( v41 == 536936448 )
                {
                  if ( Key )
                  {
                    RegCloseKey(Key);
                    Key = 0LL;
                  }
                  v32 = 0LL;
                  v33 = v42 & 0xBFFFFFFF;
                  v46 = 0LL;
                  v40 = 0;
                }
                else
                {
                  v32 = v46;
                  v33 = v42;
                }
                v34 = *(unsigned int *)(*((_QWORD *)this + 5) + 244LL);
                if ( (_DWORD)v34 == -1 )
                  v34 = v43;
                ((void (__fastcall *)(struct IShellMenu *, __int64, __int64, __int64, unsigned int))v19->lpVtbl->Initialize)(
                  v19,
                  v32,
                  0xFFFFFFFFLL,
                  v34,
                  v33);
                if ( v47 )
                {
                  v35 = Key;
                  v36 = pv;
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPVOID, HKEY, int))v19->lpVtbl->SetShellFolder)(
                              v19,
                              v47,
                              pv,
                              v35,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v19->lpVtbl->QueryInterface)(
                                v19,
                                a4,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v47 + 16LL))(v47);
                }
                else
                {
                  v36 = pv;
                }
                CoTaskMemFree(v36);
                CMenuToolbarBase::_SetMenuBand(this, v19);
                ((void (__fastcall *)(struct IShellMenu *))v19->lpVtbl->Release)(v19);
                if ( v46 )
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v46 + 16LL))(v46);
                v16 = v40;
              }
            }
            if ( *a5 )
            {
              if ( v16 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v48 = 13;
              v49 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v48, 0LL);
              v37 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v37 + 272) )
              {
                v48 = 0x4000;
                v38 = *a5;
                v49 = *(_QWORD *)(v37 + 272);
                IUnknown_Exec(v38, &CLSID_MenuBand, 18LL, 0LL, &v48, 0LL);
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
