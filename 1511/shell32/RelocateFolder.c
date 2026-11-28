/*
 * XREFs of RelocateFolder @ 0x1804FA914
 * Callers:
 *     ?_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z @ 0x1803BBA84 (-_RelocateItem@CPublishedItemsFolder@@AEAAJPEAUIUnknown@@PEBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     BindCtx_RegisterObjectParam @ 0x1800B6948 (BindCtx_RegisterObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     Pidl_Set @ 0x180113CA8 (Pidl_Set.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall RelocateFolder(int (__fastcall ***a1)(_QWORD, GUID *, __int64 *), IUnknown *a2, IBindCtx *a3)
{
  int v6; // esi
  int v7; // eax
  LPITEMIDLIST ppidl; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+28h] [rbp-D8h] BYREF
  struct IUnknown *v11; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+38h] [rbp-C8h] BYREF
  LPBC v13; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v14; // [rsp+48h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B0h] BYREF
  __int16 v16; // [rsp+58h] [rbp-A8h]
  __int16 v17; // [rsp+260h] [rbp+160h]
  int v18; // [rsp+468h] [rbp+368h]
  int v19; // [rsp+46Ch] [rbp+36Ch]

  v6 = 0;
  if ( (**a1)(a1, &GUID_cd9617e6_e67f_4f7b_8b64_11b05f507868, &v14) < 0 )
  {
    if ( (**a1)(a1, &GUID_cef04fdf_fe72_11d2_87a5_00c04f6837cf, &v10) < 0 )
      return (unsigned int)v6;
    memset_0(&pv, 0, 0x420uLL);
    if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)v10 + 56LL))(v10, &pv) < 0 )
    {
      v7 = -1;
      v18 = -1;
      v19 = -1;
    }
    else
    {
      v7 = v19;
      if ( v19 != -1 && (v19 & 0x4000) != 0 )
      {
        Pidl_Set((volatile __int64 *)&pv, 0LL);
        v7 = v19;
        v16 = 0;
        v17 = 0;
      }
    }
    if ( !pv && (v7 == -1 || (v7 & 0x4000) == 0) )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, LPITEMIDLIST *))(*(_QWORD *)v10 + 40LL))(v10, &ppidl);
      if ( v6 < 0 )
      {
LABEL_23:
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
        return (unsigned int)v6;
      }
      pv = ppidl;
    }
    v6 = SHGetIDListFromObject(a2, &ppidl);
    if ( v6 >= 0 )
    {
      v6 = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
             a2,
             &GUID_b3a4b685_b685_4805_99d9_5dead2873236,
             &v12);
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IUnknown **, _QWORD))(*(_QWORD *)v12 + 32LL))(
               v12,
               0LL,
               &v11,
               0LL);
        if ( v6 >= 0 )
        {
          v6 = BindCtx_RegisterObjectParam(a3, L"ParentFolder", v11, &v13);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(__int64, LPBC, LPITEMIDLIST, LPVOID *))(*(_QWORD *)v10 + 48LL))(
                   v10,
                   v13,
                   ppidl,
                   &pv);
            ((void (__fastcall *)(LPBC))v13->lpVtbl->Release)(v13);
          }
          ((void (__fastcall *)(struct IUnknown *))v11->lpVtbl->Release)(v11);
        }
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      CoTaskMemFree(ppidl);
    }
    CoTaskMemFree(pv);
    goto LABEL_23;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v14 + 24LL))(v14, a2);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
  return (unsigned int)v6;
}
