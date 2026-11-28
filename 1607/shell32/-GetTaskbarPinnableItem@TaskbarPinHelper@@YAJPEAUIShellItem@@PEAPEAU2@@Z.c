/*
 * XREFs of ?GetTaskbarPinnableItem@TaskbarPinHelper@@YAJPEAUIShellItem@@PEAPEAU2@@Z @ 0x180150D1C
 * Callers:
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180150130 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 *     ?_ShouldAddMenu@CPinnedList@@IEAAJI@Z @ 0x180150570 (-_ShouldAddMenu@CPinnedList@@IEAAJI@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803C90B0 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetFailIfEmpty@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAUtagPROPVARIANT@@@Z @ 0x18007ADEC (--$GetFailIfEmpty@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpro.c)
 *     ??$GetUInt32@U_tagpropertykey@@@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagpropertykey@@PEAK@Z @ 0x1800FF420 (--$GetUInt32@U_tagpropertykey@@@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEBAJU_tagprope.c)
 *     ?InitFromItem@?$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYSTOREFLAGS@@PEBU_tagpropertykey@@I@Z @ 0x1800FF4A8 (-InitFromItem@-$PropertyStoreHelperBase@UIPropertyStore@@@wil@@QEAAJPEAUIUnknown@@W4GETPROPERTYS.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z @ 0x1803C82F8 (-GetAsShellItem@Impl@TaskbarPinHelper@@YAJAEAVPropVariant@wil@@PEAPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall TaskbarPinHelper::GetTaskbarPinnableItem(
        TaskbarPinHelper *this,
        struct IShellItem *a2,
        struct IShellItem **a3)
{
  int v5; // eax
  int FailIf; // ebx
  struct IShellItem **v7; // r8
  struct IShellItem **v9; // r8
  int AsShellItem; // eax
  __int64 v11; // rdx
  LONG v12[4]; // [rsp+30h] [rbp-19h] BYREF
  __int128 v13; // [rsp+40h] [rbp-9h] BYREF
  int v14; // [rsp+50h] [rbp+7h]
  __int64 v15; // [rsp+60h] [rbp+17h] BYREF
  PROPVARIANT pvar; // [rsp+68h] [rbp+1Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]

  a2->lpVtbl = 0LL;
  v15 = 0LL;
  v5 = wil::PropertyStoreHelperBase<IPropertyStore>::InitFromItem(
         &v15,
         (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this,
         0,
         (__int64)&`TaskbarPinHelper::GetTaskbarPinnableItem'::`2'::propKeys,
         3u);
  FailIf = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3D,
      (__int64)"shell\\inc\\taskbarpinhelper.h",
      (const char *)(unsigned int)v5);
    goto LABEL_5;
  }
  v14 = 14;
  v13 = PKEY_AppUserModel_HostEnvironment;
  if ( (int)wil::PropertyStoreHelperBase<IPropertyStore>::GetUInt32<_tagpropertykey>(&v15, &v13, v12) >= 0
    && (unsigned int)(v12[0] - 1) <= 1 )
  {
    pvar.vt = 0;
    v13 = PKEY_DelegateIDList;
    v14 = 32;
    if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v15, (__int64)&v13, &pvar) < 0 )
    {
      AsShellItem = (**(__int64 (__fastcall ***)(TaskbarPinHelper *, GUID *, struct IShellItem *))this)(
                      this,
                      &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
                      a2);
      FailIf = AsShellItem;
      if ( AsShellItem < 0 )
      {
        v11 = 76LL;
        goto LABEL_15;
      }
    }
    else
    {
      AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                      (TaskbarPinHelper::Impl *)&pvar,
                      (struct wil::PropVariant *)a2,
                      v9);
      FailIf = AsShellItem;
      if ( AsShellItem < 0 )
      {
        v11 = 71LL;
LABEL_15:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v11,
          (__int64)"shell\\inc\\taskbarpinhelper.h",
          (const char *)(unsigned int)AsShellItem);
        goto LABEL_4;
      }
    }
LABEL_16:
    PropVariantClear(&pvar);
    FailIf = 0;
    goto LABEL_5;
  }
  pvar.vt = 0;
  v13 = PKEY_AppUserModel_BestShortcut;
  v14 = 10;
  FailIf = CPropertyStoreHelperBase<IPropertyStore>::GetFailIfEmpty<_tagpropertykey>(&v15, (__int64)&v13, &pvar);
  if ( FailIf >= 0 )
  {
    AsShellItem = TaskbarPinHelper::Impl::GetAsShellItem(
                    (TaskbarPinHelper::Impl *)&pvar,
                    (struct wil::PropVariant *)a2,
                    v7);
    FailIf = AsShellItem;
    if ( AsShellItem < 0 )
    {
      v11 = 83LL;
      goto LABEL_15;
    }
    goto LABEL_16;
  }
LABEL_4:
  PropVariantClear(&pvar);
LABEL_5:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v15);
  return (unsigned int)FailIf;
}
