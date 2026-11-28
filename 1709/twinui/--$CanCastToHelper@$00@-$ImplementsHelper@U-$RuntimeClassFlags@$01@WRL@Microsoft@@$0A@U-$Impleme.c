/*
 * XREFs of ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803759B4
 * Callers:
 *     ?QueryInterface@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIFilePickerInternal@@UIShellItemFilter@@UIFileDialogEvents@@UICompositionManager@@UICachedFileUpdaterHost@@@23@VCPickerController@@@Details@WRL@Microsoft@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180382950 (-QueryInterface@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$_ea_180382950.c)
 *     ?QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180382A10 (-QueryInterface@CFilePickerController@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x180033EA0 (InlineIsEqualGUID.c)
 *     ??$CanCastToHelper@$00@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIBrowserSettings@@UIPickerInternal@@UIEnumerationBlockOptions@@@23@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIPackageExecutionStateChangeNotification@@UIApplicationStateChangeHandler@@UISortHintProvider@@UIApplicationHost@@UIPickerPrivate@@@23@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x1803758B8 (--$CanCastToHelper@$00@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00U-$Implemen.c)
 */

__int64 __fastcall Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController>::CanCastToHelper<1>(
        Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController> *this,
        const _GUID *riid,
        void **ppv,
        bool *a4)
{
  const _GUID *v5; // rcx
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IFilePickerInternal,IShellItemFilter,IFileDialogEvents,ICompositionManager,ICachedFileUpdaterHost>,CPickerController> **v6; // r8
  const _GUID *v7; // rcx
  _QWORD *v8; // r8
  __int64 v9; // r11
  const _GUID *v10; // rcx
  _QWORD *v11; // r8
  int v12; // r9d
  const _GUID *v13; // r10
  __int64 v14; // r11
  int v15; // eax
  const _GUID *v16; // rcx
  _QWORD *v17; // r8
  __int64 v18; // r11
  const _GUID *v20; // rcx
  _QWORD *v21; // r8
  bool *v22; // r9
  __int64 v23; // r11
  const _GUID *v24; // rcx
  const _GUID *v25; // rcx
  const _GUID *v26; // rcx
  __int64 v27; // rbx
  const _GUID *v28; // rcx
  _QWORD *v29; // r8
  void **v30; // r8
  const _GUID *v31; // r10
  __int64 v32; // r11
  int v33; // eax

  if ( InlineIsEqualGUID(riid, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa) )
  {
    *v6 = this;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v5, &GUID_2659b475_eeb8_48b7_8f07_b378810f48cf) )
  {
    *v8 = v9;
    return 0LL;
  }
  if ( InlineIsEqualGUID(v7, &GUID_973510db_7d7f_452b_8975_74a85828d354)
    || InlineIsEqualGUID(v10, &GUID_f70a69b9_b79a_49c3_891e_7b184a645fbf) )
  {
    *v11 = v14;
LABEL_7:
    v15 = v12;
    goto LABEL_12;
  }
  if ( InlineIsEqualGUID(v16, &GUID_6be3cdf4_613c_4eb4_b5d5_03abc11b34b4) )
  {
    *v17 = v18 + 8;
    goto LABEL_7;
  }
  v15 = -2147467262;
LABEL_12:
  if ( v15 >= 0 )
    return 0LL;
  if ( InlineIsEqualGUID(v13, &GUID_c8ad25a1_3294_41ee_8165_71174bd01c57)
    || InlineIsEqualGUID(v20, &GUID_10339516_2894_11d2_9039_00c04f8eeb3e)
    || InlineIsEqualGUID(v24, &GUID_000214f1_0000_0000_c000_000000000046)
    || InlineIsEqualGUID(v25, &GUID_6d5140c1_7436_11ce_8034_00aa006009fa) )
  {
    *v21 = v23;
  }
  else
  {
    v27 = v23 + 8;
    if ( InlineIsEqualGUID(v26, &GUID_0ed2ab50_c827_4cea_adc9_2d55083b8e67) )
    {
      *v29 = v27;
    }
    else
    {
      if ( InlineIsEqualGUID(v28, &GUID_61a26427_a66a_4772_8cb9_1aabdb6c618e) )
      {
        *v30 = (void *)(v27 + 8);
        v33 = (int)v22;
      }
      else
      {
        v33 = -2147467262;
      }
      if ( v33 < 0 )
        LODWORD(v22) = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate>>::CanCastToHelper<1>(
                         (Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IBrowserSettings,IPickerInternal,IEnumerationBlockOptions>,Microsoft::WRL::Implements<Microsoft::WRL::RuntimeClassFlags<2>,IPackageExecutionStateChangeNotification,IApplicationStateChangeHandler,ISortHintProvider,IApplicationHost,IPickerPrivate> > *)(v32 + 32),
                         v31,
                         v30,
                         v22);
    }
  }
  return ((int)v22 >> 31) & 0x80004002;
}
