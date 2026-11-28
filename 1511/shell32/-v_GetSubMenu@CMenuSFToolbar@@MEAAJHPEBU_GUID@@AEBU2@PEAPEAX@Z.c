/*
 * XREFs of ?v_GetSubMenu@CMenuSFToolbar@@MEAAJHPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180559270
 * Callers:
 *     <none>
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILCombine @ 0x180111380 (ILCombine.c)
 *     ?_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@KPEAK@Z @ 0x1801122C4 (-_GetAttributesFromFolderAndIDList@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx.c)
 *     ??0CMenuBand@@QEAA@XZ @ 0x18011E484 (--0CMenuBand@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Release@IBDATA@@QEAAKXZ @ 0x18054756C (-Release@IBDATA@@QEAAKXZ.c)
 *     ?_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z @ 0x1805494B0 (-_IDToPibData@CSFToolbar@@IEAAPEAVIBDATA@@IPEAH@Z.c)
 *     ?_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z @ 0x180552C50 (-_SetMenuBand@CMenuToolbarBase@@IEAAJPEAUIShellMenu@@@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z @ 0x180554738 (-GetSubMenu@CMenuData@@QEAAJPEBU_GUID@@AEBU2@PEAPEAX@Z.c)
 *     ?_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z @ 0x180556CC8 (-_GetKey@CMenuSFToolbar@@IEAAPEAUHKEY__@@PEFBU_ITEMID_CHILD@@@Z.c)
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
  struct IBDATA *v10; // r15
  HRESULT SubMenu; // esi
  __int64 v12; // rax
  _QWORD *v13; // rax
  const struct _ITEMID_CHILD *v14; // rdx
  int v15; // eax
  int v16; // ebx
  CMenuBand *v17; // rax
  struct IShellMenu *v18; // r14
  const struct _ITEMID_CHILD **v19; // rax
  const struct _ITEMID_CHILD *v20; // rdx
  __int64 v21; // rdi
  struct _ITEMIDLIST_RELATIVE **v22; // rax
  struct _ITEMIDLIST_RELATIVE *v23; // rsi
  HKEY Key; // rax
  __int64 v25; // rcx
  LPITEMIDLIST v26; // rax
  __int64 v27; // rdi
  struct IShellFolder *v28; // rcx
  struct IBindCtx *v29; // r8
  unsigned int v30; // edi
  __int64 v31; // rax
  void *v32; // rcx
  int v34; // [rsp+30h] [rbp-51h]
  int v35; // [rsp+34h] [rbp-4Dh]
  BOOL v36; // [rsp+38h] [rbp-49h] BYREF
  unsigned int v37; // [rsp+3Ch] [rbp-45h]
  HKEY hKey; // [rsp+40h] [rbp-41h]
  struct _ITEMIDLIST_RELATIVE *v39; // [rsp+48h] [rbp-39h]
  LPVOID pv; // [rsp+50h] [rbp-31h]
  const struct _GUID *v41; // [rsp+58h] [rbp-29h]
  BOOL v42[2]; // [rsp+60h] [rbp-21h] BYREF
  __int64 v43; // [rsp+68h] [rbp-19h] BYREF
  __int16 v44; // [rsp+70h] [rbp-11h] BYREF
  __int64 v45; // [rsp+78h] [rbp-9h]

  v5 = (CMenuSFToolbar *)((char *)this - 376);
  v37 = a2;
  v41 = a4;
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
            v34 = 1;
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
                if ( (unsigned int)CMenuSFToolbar::CallCB(v5, v20, 8u, (__int64)&IID_IShellMenuCallback, (__int64)v42) == 1 )
                {
                  v21 = *(_QWORD *)(*((_QWORD *)this + 5) + 288LL);
                  *(_QWORD *)v42 = v21;
                  if ( v21 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 8LL))(v21);
                  v5 = (CMenuSFToolbar *)((char *)this - 376);
                }
                v22 = (struct _ITEMIDLIST_RELATIVE **)*((_QWORD *)v10 + 3);
                if ( v22 )
                  v23 = *v22;
                else
                  v23 = 0LL;
                v39 = v23;
                Key = CMenuSFToolbar::_GetKey(v5, v23);
                v25 = *((_QWORD *)this + 5);
                hKey = Key;
                v35 = *(_DWORD *)(v25 + 304) & 0x40000003 | 0x10000000;
                v26 = ILCombine(*((LPCITEMIDLIST *)this - 21), (LPCITEMIDLIST)v23);
                v27 = *((_QWORD *)this - 20);
                v43 = 0LL;
                pv = v26;
                SubMenu = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE *, _QWORD, GUID *, __int64 *))(*(_QWORD *)v27 + 40LL))(
                            v27,
                            v23,
                            0LL,
                            &GUID_000214e6_0000_0000_c000_000000000046,
                            &v43);
                v28 = (struct IShellFolder *)*((_QWORD *)this - 20);
                v36 = 0;
                _GetAttributesFromFolderAndIDList(v28, (const ITEMIDLIST *)v39, v29, 536936448, (unsigned int *)&v36);
                if ( v36 == 536936448 )
                {
                  if ( hKey )
                  {
                    RegCloseKey(hKey);
                    hKey = 0LL;
                  }
                  v35 &= ~0x40000000u;
                  *(_QWORD *)v42 = 0LL;
                  v34 = 0;
                }
                v30 = *(_DWORD *)(*((_QWORD *)this + 5) + 244LL);
                if ( v30 == -1 )
                  v30 = v37;
                ((void (__fastcall *)(struct IShellMenu *, _QWORD, __int64, _QWORD, int))v18->lpVtbl->Initialize)(
                  v18,
                  *(_QWORD *)v42,
                  0xFFFFFFFFLL,
                  v30,
                  v35);
                if ( v43 )
                {
                  SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, __int64, LPVOID, HKEY, int))v18->lpVtbl->SetShellFolder)(
                              v18,
                              v43,
                              pv,
                              hKey,
                              *((_DWORD *)this + 12) & 0x100018);
                  if ( SubMenu >= 0 )
                    SubMenu = ((__int64 (__fastcall *)(struct IShellMenu *, const struct _GUID *, void **))v18->lpVtbl->QueryInterface)(
                                v18,
                                v41,
                                a5);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                }
                CoTaskMemFree(pv);
                CMenuToolbarBase::_SetMenuBand(this, v18);
                ((void (__fastcall *)(struct IShellMenu *))v18->lpVtbl->Release)(v18);
                if ( *(_QWORD *)v42 )
                  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v42 + 16LL))(*(_QWORD *)v42);
                v16 = v34;
              }
            }
            if ( *a5 )
            {
              if ( v16 )
                IUnknown_Set((IUnknown **)v10 + 4, (IUnknown *)*a5);
              v44 = 13;
              v45 = *(_QWORD *)(*((_QWORD *)this + 5) + 280LL);
              IUnknown_Exec(*a5, &CLSID_MenuBand, 17LL, 0LL, &v44, 0LL);
              v31 = *((_QWORD *)this + 5);
              if ( *(_QWORD *)(v31 + 272) )
              {
                v44 = 0x4000;
                v32 = *a5;
                v45 = *(_QWORD *)(v31 + 272);
                IUnknown_Exec(v32, &CLSID_MenuBand, 18LL, 0LL, &v44, 0LL);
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
