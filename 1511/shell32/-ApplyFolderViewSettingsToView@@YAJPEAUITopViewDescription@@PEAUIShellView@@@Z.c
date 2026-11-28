/*
 * XREFs of ?ApplyFolderViewSettingsToView@@YAJPEAUITopViewDescription@@PEAUIShellView@@@Z @ 0x1802CD8F0
 * Callers:
 *     ?_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802D02E0 (-_OnRestoreDefault@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ?Create@?$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z @ 0x180026FBC (-Create@-$CDSA_Base@UtagITEM_CHANGE_RECORD@@@@QEAAHH@Z.c)
 *     ?AppendItem@?$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z @ 0x1800B3610 (-AppendItem@-$CDSA_Base@UGROUP_ITEM_ENTRY@@@@QEAAJPEBUGROUP_ITEM_ENTRY@@PEAH@Z.c)
 *     ?Destroy@?$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ @ 0x1800B4D48 (-Destroy@-$CDSA_Base@U_tagpropertykey@@@@QEAAHXZ.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     ViewModeFromLogicalViewMode @ 0x1800C9144 (ViewModeFromLogicalViewMode.c)
 *     ?Create@?$CDSA_Base@K@@QEAAHH@Z @ 0x1800D463C (-Create@-$CDSA_Base@K@@QEAAHH@Z.c)
 *     ?Destroy@?$CDSA_Base@H@@QEAAHXZ @ 0x1800D466C (-Destroy@-$CDSA_Base@H@@QEAAHXZ.c)
 *     SHGetItemFromObject @ 0x1800D5950 (SHGetItemFromObject.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagpropertykey@@PEAH@Z @ 0x18023F9A0 (-TopViewDescription_GetGroupByProperty@@YAJPEAUITopViewDescription@@PEAUIShellItem@@PEAU_tagprop.c)
 *     ?ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z @ 0x1802CE004 (-ColumnCharacterWidth@@YAIPEAUIFolderView2@@@Z.c)
 */

__int64 __fastcall ApplyFolderViewSettingsToView(struct ITopViewDescription *a1, struct IShellView *a2)
{
  struct IShellViewVtbl *lpVtbl; // rax
  struct ITopViewDescription *v3; // r13
  int v4; // edi
  __int64 v5; // rax
  IUnknown *v6; // rsi
  __int64 v7; // rdx
  __int64 v8; // rbx
  int appended; // r12d
  __int64 v10; // rcx
  struct _DSA *v11; // rdi
  unsigned int v12; // r14d
  struct _DSA *v13; // rbx
  unsigned int v14; // r12d
  PVOID ItemPtr; // r14
  unsigned int v16; // r14d
  int i; // r13d
  int v18; // ecx
  int v19; // esi
  PVOID v20; // rax
  HDSA v22; // [rsp+20h] [rbp-E0h] BYREF
  HDSA hdsa; // [rsp+28h] [rbp-D8h] BYREF
  struct ITopViewDescription *v24; // [rsp+30h] [rbp-D0h]
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  void *ppv; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v27; // [rsp+48h] [rbp-B8h] BYREF
  int v28; // [rsp+50h] [rbp-B0h] BYREF
  unsigned int v29; // [rsp+54h] [rbp-ACh] BYREF
  unsigned int pitem; // [rsp+58h] [rbp-A8h] BYREF
  struct _tagpropertykey v31; // [rsp+60h] [rbp-A0h] BYREF
  int v32; // [rsp+78h] [rbp-88h] BYREF
  _DWORD v33[2]; // [rsp+80h] [rbp-80h] BYREF
  _BYTE v34[4]; // [rsp+88h] [rbp-78h] BYREF
  int v35; // [rsp+8Ch] [rbp-74h]

  lpVtbl = a2->lpVtbl;
  v3 = a1;
  v24 = a1;
  v4 = ((__int64 (__fastcall *)(struct IShellView *, GUID *, IUnknown **))lpVtbl->QueryInterface)(
         a2,
         &GUID_1af3a467_214f_4298_908e_06b03e0b39f9,
         &punk);
  if ( v4 >= 0 )
  {
    if ( (*(int (__fastcall **)(struct ITopViewDescription *, int *))(*(_QWORD *)v3 + 40LL))(v3, &v32) >= 0 )
    {
      v5 = *(_QWORD *)v3;
      v28 = -1;
      (*(void (__fastcall **)(struct ITopViewDescription *, int *))(v5 + 48))(v3, &v28);
      v6 = punk;
      v8 = (unsigned int)ViewModeFromLogicalViewMode(v32);
      v4 = (*(__int64 (__fastcall **)(IUnknown *, __int64, _QWORD))(v7 + 280))(v6, v8, (unsigned int)v28);
    }
    if ( v4 >= 0 )
    {
      memset(&v31, 0, sizeof(v31));
      v28 = 0;
      if ( SHGetItemFromObject(punk, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv) >= 0 )
      {
        TopViewDescription_GetGroupByProperty(v3, (struct IShellItem *)ppv, &v31, &v28);
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      appended = ((__int64 (__fastcall *)(IUnknown *, struct _tagpropertykey *, _QWORD))punk->lpVtbl[5].Release)(
                   punk,
                   &v31,
                   (unsigned int)v28);
      if ( appended >= 0 )
      {
        v10 = *(_QWORD *)v3;
        memset(&v31, 0, sizeof(v31));
        (*(void (__fastcall **)(struct ITopViewDescription *, struct _tagpropertykey *))(v10 + 152))(v3, &v31);
        if ( ((__int64 (__fastcall *)(IUnknown *, GUID *, void **))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_a5da0c32_4f6c_4aaa_a6bc_a7c1fe27a059,
               &ppv) >= 0 )
        {
          appended = (*(__int64 (__fastcall **)(void *, struct _tagpropertykey *))(*(_QWORD *)ppv + 40LL))(ppv, &v31);
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
        }
        if ( appended >= 0 )
        {
          if ( (*(int (__fastcall **)(struct ITopViewDescription *, _DWORD *, __int64, unsigned int *))(*(_QWORD *)v3 + 64LL))(
                 v3,
                 v33,
                 4LL,
                 &v29) >= 0
            && v29 )
          {
            appended = ((__int64 (__fastcall *)(IUnknown *, _DWORD *, _QWORD))punk->lpVtbl[9].QueryInterface)(
                         punk,
                         v33,
                         v29);
          }
          if ( appended >= 0 )
          {
            if ( (*(int (__fastcall **)(struct ITopViewDescription *, GUID *, void **))(*(_QWORD *)v3 + 24LL))(
                   v3,
                   &GUID_1f9fc1d0_c39b_4b26_817f_011967d3440e,
                   &ppv) >= 0 )
            {
              v22 = 0LL;
              if ( CDSA_Base<tagITEM_CHANGE_RECORD>::Create(&v22, 8) )
              {
                hdsa = 0LL;
                if ( CDSA_Base<unsigned long>::Create(&hdsa, 8) )
                {
                  appended = 0;
                  v28 = 0;
                  (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppv + 24LL))(ppv, &v28);
                  v11 = hdsa;
                  v12 = 0;
                  do
                  {
                    if ( v12 >= v28 )
                      break;
                    appended = (*(__int64 (__fastcall **)(void *, _QWORD, GUID *, __int64 *))(*(_QWORD *)ppv + 32LL))(
                                 ppv,
                                 v12,
                                 &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
                                 &v27);
                    if ( appended >= 0 )
                    {
                      v29 = 0;
                      (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 72LL))(v27, &v29);
                      if ( (v29 & 0x40) != 0 )
                      {
                        appended = (*(__int64 (__fastcall **)(__int64, struct _tagpropertykey *))(*(_QWORD *)v27 + 24LL))(
                                     v27,
                                     &v31);
                        if ( appended >= 0 )
                        {
                          appended = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v27 + 80LL))(
                                       v27,
                                       &pitem);
                          if ( appended >= 0 )
                          {
                            appended = CDSA_Base<GROUP_ITEM_ENTRY>::AppendItem(&v22, &v31);
                            if ( appended >= 0 )
                            {
                              appended = -2147024882;
                              if ( DSA_InsertItem(v11, 0x7FFFFFFF, &pitem) != -1 )
                                appended = 0;
                            }
                          }
                        }
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                    ++v12;
                  }
                  while ( appended >= 0 );
                  if ( appended >= 0 )
                  {
                    appended = ((__int64 (__fastcall *)(IUnknown *, GUID *, __int64 *))punk->lpVtbl->QueryInterface)(
                                 punk,
                                 &GUID_d8ec27bb_3f3b_4042_b10a_4acfd924d453,
                                 &v27);
                    if ( appended >= 0 )
                    {
                      v13 = v22;
                      if ( v22 )
                        v14 = *(_DWORD *)v22;
                      else
                        v14 = 0;
                      ItemPtr = g_pfn_DSA_GetItemPtr(v22, 0);
                      appended = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD))(*(_QWORD *)v27 + 56LL))(
                                   v27,
                                   ItemPtr,
                                   v14);
                      if ( appended >= 0 )
                      {
                        v16 = ColumnCharacterWidth((struct IFolderView2 *)punk);
                        pitem = v16;
                        for ( i = 0; ; ++i )
                        {
                          v18 = v11 ? *(_DWORD *)v11 : 0;
                          if ( i >= v18 )
                            break;
                          v19 = v16 * *(_DWORD *)g_pfn_DSA_GetItemPtr(v11, i);
                          if ( v19 )
                          {
                            v33[0] = 184;
                            v33[1] = 1;
                            memset_0(v34, 0, 0xB0uLL);
                            v35 = v19;
                            v20 = g_pfn_DSA_GetItemPtr(v13, i);
                            (*(void (__fastcall **)(__int64, PVOID, _DWORD *))(*(_QWORD *)v27 + 24LL))(v27, v20, v33);
                            v16 = pitem;
                          }
                        }
                        v3 = v24;
                      }
                      (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 16LL))(v27);
                    }
                  }
                  CDSA_Base<int>::Destroy(&hdsa);
                }
                else
                {
                  appended = -2147467259;
                }
                CDSA_Base<_tagpropertykey>::Destroy(&v22);
              }
              else
              {
                appended = -2147467259;
              }
              (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
            }
            if ( appended >= 0
              && (*(int (__fastcall **)(struct ITopViewDescription *, unsigned int *, unsigned int *))(*(_QWORD *)v3 + 56LL))(
                   v3,
                   &v29,
                   &pitem) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, _QWORD, _QWORD))punk->lpVtbl[8].QueryInterface)(punk, v29, pitem);
            }
          }
        }
      }
    }
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  return 0LL;
}
