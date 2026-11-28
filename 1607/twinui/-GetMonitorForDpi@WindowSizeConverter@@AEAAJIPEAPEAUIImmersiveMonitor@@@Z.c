/*
 * XREFs of ?GetMonitorForDpi@WindowSizeConverter@@AEAAJIPEAPEAUIImmersiveMonitor@@@Z @ 0x18012E4B0
 * Callers:
 *     ?ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z @ 0x18012E970 (-ConvertForDpiAndView@WindowSizeConverter@@UEAAJUtagSIZE@@IPEAUIApplicationView@@PEAU2@@Z.c)
 *     ?ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationViewTitlebarConfiguration@@PEAU2@@Z @ 0x1804FD340 (-ConvertForDpiAndChromeConfiguration@WindowSizeConverter@@UEAAJUtagSIZE@@IHHPEAUIApplicationView.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z @ 0x180072400 (-GetEffectiveDpi@CImmersiveMonitor@@EEAAJPEAI0@Z.c)
 *     ?GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z @ 0x180074430 (-GetMonitorArray@CImmersiveMonitorManager@@EEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z @ 0x180074F10 (-GetCount@CImmersiveMonitorManager@@EEAAJPEAI@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall WindowSizeConverter::GetMonitorForDpi(
        WindowSizeConverter *this,
        int a2,
        struct IImmersiveMonitor **a3)
{
  CImmersiveMonitorManager *v6; // rbx
  __int64 (__fastcall *v7)(CImmersiveMonitorManager *, struct IObjectArray **); // rax
  int MonitorArray; // eax
  unsigned int v9; // ebx
  CImmersiveMonitorManager *v10; // rcx
  __int64 (__fastcall *v11)(CImmersiveMonitorManager *, unsigned int *); // rax
  int Count; // eax
  unsigned int i; // edi
  CEnumerableObjectCollection *v14; // rbx
  __int64 (__fastcall *v15)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v16; // eax
  __int64 (__fastcall *v17)(CImmersiveMonitor *, unsigned int *, unsigned int *); // rax
  int EffectiveDpi; // eax
  __int64 v20; // rdx
  CImmersiveMonitor *v21; // [rsp+30h] [rbp-20h] BYREF
  struct IObjectArray *v22[3]; // [rsp+38h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  unsigned int v24; // [rsp+80h] [rbp+30h] BYREF
  unsigned int v25; // [rsp+90h] [rbp+40h] BYREF
  unsigned int v26; // [rsp+98h] [rbp+48h] BYREF

  v22[1] = (struct IObjectArray *)-2LL;
  *a3 = 0LL;
  v22[0] = 0LL;
  v6 = (CImmersiveMonitorManager *)*((_QWORD *)this + 11);
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v22);
  v7 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, struct IObjectArray **))(*(_QWORD *)v6 + 112LL);
  if ( v7 == CImmersiveMonitorManager::GetMonitorArray )
    MonitorArray = CImmersiveMonitorManager::GetMonitorArray(v6, v22);
  else
    MonitorArray = v7(v6, v22);
  v9 = MonitorArray;
  if ( MonitorArray < 0 )
  {
    v20 = 457LL;
LABEL_23:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
      (const char *)v9);
    goto LABEL_17;
  }
  v10 = (CImmersiveMonitorManager *)*((_QWORD *)this + 11);
  v11 = *(__int64 (__fastcall **)(CImmersiveMonitorManager *, unsigned int *))(*(_QWORD *)v10 + 24LL);
  if ( v11 == CImmersiveMonitorManager::GetCount )
    Count = CImmersiveMonitorManager::GetCount(v10, &v24);
  else
    Count = v11(v10, &v24);
  v9 = Count;
  if ( Count < 0 )
  {
    v20 = 460LL;
    goto LABEL_23;
  }
  for ( i = 0; i < v24; ++i )
  {
    v21 = 0LL;
    v14 = (CEnumerableObjectCollection *)v22[0];
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
    v15 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v14 + 32LL);
    if ( v15 == CEnumerableObjectCollection::GetAt )
      v16 = CEnumerableObjectCollection::GetAt(v14, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v21);
    else
      v16 = v15(v14, i, &GUID_880b26f8_9197_43d0_8045_8702d0d72000, (void **)&v21);
    if ( v16 >= 0 )
    {
      v17 = *(__int64 (__fastcall **)(CImmersiveMonitor *, unsigned int *, unsigned int *))(*(_QWORD *)v21 + 112LL);
      if ( v17 == CImmersiveMonitor::GetEffectiveDpi )
        EffectiveDpi = CImmersiveMonitor::GetEffectiveDpi(v21, &v25, &v26);
      else
        EffectiveDpi = v17(v21, &v25, &v26);
      v9 = EffectiveDpi;
      if ( EffectiveDpi < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x1D5,
          (__int64)"shell\\twinui\\shellpositioners\\lib\\windowsizeconverter.cpp",
          (const char *)(unsigned int)EffectiveDpi);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        goto LABEL_17;
      }
      if ( a2 == v25 )
      {
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((__int64 *)&v21);
        *a3 = v21;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
        break;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  }
  v9 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)v22);
  return v9;
}
