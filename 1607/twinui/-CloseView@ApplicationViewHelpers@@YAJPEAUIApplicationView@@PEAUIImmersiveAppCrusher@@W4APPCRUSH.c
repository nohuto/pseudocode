/*
 * XREFs of ?CloseView@ApplicationViewHelpers@@YAJPEAUIApplicationView@@PEAUIImmersiveAppCrusher@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x180289A90
 * Callers:
 *     ?CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z @ 0x18042DEE0 (-CloseSwitchItem@CMultitaskingViewControllerBase@@UEAAXPEAUISwitchItem@@@Z.c)
 *     ?ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z @ 0x180531664 (-ProcessDrop@WindowArrangementView@@AEAAJW4DropLocation@WindowArrangementViewDragData@@@Z.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?InternalRelease@?$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ @ 0x1800C016C (-InternalRelease@-$ComPtr@VRecentAppsCache@Discover@PenWorkspace@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z @ 0x1800C0544 (-Marshal@CMarshaledInterface@@QEAAJAEBU_GUID@@PEAUIUnknown@@W4MARSHAL_KIND@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$QueueTask@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@$$QEAV_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@Z @ 0x180289978 (--$QueueTask@V_lambda_f28f4315815e6b16cd6e59f22d2586e8_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 *     _lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_ @ 0x1804EF3EC (_lambda_a9157f888c62e5d9993322ebdc96129a_--__lambda_a9157f888c62e5d9993322ebdc96129a_.c)
 */

__int64 __fastcall ApplicationViewHelpers::CloseView(
        __int64 (__fastcall ***a1)(_QWORD, GUID *, __int64 *),
        __int64 a2,
        int a3,
        int a4,
        int a5)
{
  int (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  int v10; // eax
  int v11; // ebx
  __int64 v12; // r9
  __int64 v13; // rdx
  int v14; // eax
  __int64 v15; // rbx
  int v16; // eax
  int v17; // eax
  unsigned __int64 v18; // r9
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v23; // [rsp+20h] [rbp-40h] BYREF
  __int64 v24; // [rsp+28h] [rbp-38h] BYREF
  HWND hwnd; // [rsp+30h] [rbp-30h] BYREF
  _BYTE v26[8]; // [rsp+38h] [rbp-28h] BYREF
  __int64 v27; // [rsp+40h] [rbp-20h] BYREF
  int v28; // [rsp+48h] [rbp-18h]
  int v29; // [rsp+4Ch] [rbp-14h]
  int v30; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+18h]
  __int64 pvAttribute; // [rsp+80h] [rbp+20h] BYREF

  v5 = (int (__fastcall **)(_QWORD, GUID *, __int64 *))*a1;
  v24 = 0LL;
  v23 = 0LL;
  if ( (*v5)(a1, &GUID_f3527610_c76d_4316_ac8e_28651acf3df3, &v24) >= 0 )
  {
    v10 = (*(__int64 (__fastcall **)(__int64, HWND *))(*(_QWORD *)v24 + 24LL))(v24, &hwnd);
    v11 = v10;
    if ( v10 < 0 )
    {
      v12 = (unsigned int)v10;
      v13 = 97LL;
LABEL_12:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
        (const char *)v12);
      goto LABEL_22;
    }
    if ( (a5 & 1) != 0 )
    {
      LODWORD(pvAttribute) = 1;
      DwmSetWindowAttribute(hwnd, 3u, &pvAttribute, 4u);
    }
    PostMessageW(hwnd, 0x112u, 0xF060uLL, 0LL);
LABEL_9:
    v11 = 0;
    goto LABEL_22;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v14 = (**a1)(a1, &GUID_e99a73b1_cde0_477b_91b8_e995fa037387, &v23);
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x71,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)(unsigned int)v14);
    goto LABEL_9;
  }
  if ( !a2 )
  {
    v11 = -2147019873;
    v13 = 115LL;
    v12 = 2147947423LL;
    goto LABEL_12;
  }
  pvAttribute = 0LL;
  v15 = v23;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvAttribute);
  v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 24LL))(v15, &pvAttribute);
  v11 = v16;
  if ( v16 >= 0 )
  {
    hwnd = 0LL;
    v17 = CMarshaledInterface::Marshal((__int64 *)&hwnd, (__int64)&GUID_55c8429b_3f9e_4736_96a2_1c56e2dfc883, a2, 2);
    v11 = v17;
    if ( v17 >= 0 )
    {
      AgileGitPtr::AgileGitPtr((AgileGitPtr *)v26, (const struct AgileGitPtr *)&hwnd);
      v27 = pvAttribute;
      Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(&v27);
      v30 = a5;
      v28 = a3;
      v29 = a4;
      v11 = Windows::Internal::ComTaskPool::QueueTask<_lambda_f28f4315815e6b16cd6e59f22d2586e8_>(v20, (__int64)v26);
      lambda_a9157f888c62e5d9993322ebdc96129a_::__lambda_a9157f888c62e5d9993322ebdc96129a_(v26);
      if ( v11 >= 0 )
      {
LABEL_20:
        Microsoft::WRL::ComPtr<PenWorkspace::Discover::RecentAppsCache>::InternalRelease((SizeConversionViewInfo **)&hwnd);
        goto LABEL_21;
      }
      v18 = (unsigned int)v11;
      v19 = 133LL;
    }
    else
    {
      v18 = (unsigned int)v17;
      v19 = 125LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v19,
      (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
      (const char *)v18);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x76,
    (__int64)"shell\\twinui\\applicationviewhelper\\applicationviewhelpers.cpp",
    (const char *)(unsigned int)v16);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&pvAttribute);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  v21 = v24;
  if ( v24 )
  {
    v24 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
  }
  return (unsigned int)v11;
}
