/*
 * XREFs of ?_GetViewForSwitchInternal@CAppViewManager@@AEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C2AD0
 * Callers:
 *     ?GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x1800C2C20 (-GetViewForSwitch@CAppViewManager@@UEAAJW4GET_VIEW_FOR_SWITCH_TYPE@@PEBGPEAUIImmersiveMonitor@@P.c)
 *     ?DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z @ 0x18029BCD0 (-DragEnter@CAppViewManager@@UEAAJU_GUID@@PEBGUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetPerApplicationData@CApplicationManager@@UEAAJPEBGPEAUPER_APPLICATION_DATA@@@Z @ 0x18007C980 (-GetPerApplicationData@CApplicationManager@@UEAAJPEBGPEAUPER_APPLICATION_DATA@@@Z.c)
 *     ?_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplicationInternal@@@Z @ 0x1800C294C (-_GetMostRecentlyUsedViewForApp@CAppViewManager@@AEAAJPEBGPEAUIImmersiveMonitor@@PEAPEAUIImmersi.c)
 *     ??4?$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x1800E25B0 (--4-$ComPtr@UIVisualElementEventDispatcher@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N@Z @ 0x1802A15A4 (-_GetGlomForWindow@CAppViewManager@@AEAAJPEAUHWND__@@PEAPEAUIImmersiveApplicationInternal@@PEA_N.c)
 *     SHIsSameObject_14 @ 0x18041D638 (SHIsSameObject_14.c)
 */

// Hidden C++ exception states: #wind=4
__int64 CAppViewManager::_GetViewForSwitchInternal(CAppViewManager *a1, int a2, const unsigned __int16 *a3, ...)
{
  struct IImmersiveApplicationInternal *v6; // r12
  __int64 v7; // rbx
  struct IImmersiveMonitor *v8; // r8
  int MostRecentlyUsedViewForApp; // edi
  CApplicationManager *v10; // rcx
  __int64 (__fastcall *v11)(CApplicationManager *, const unsigned __int16 *, struct PER_APPLICATION_DATA *); // rax
  int PerApplicationData; // eax
  struct IImmersiveApplicationInternal *v13; // rax
  HWND v15; // rsi
  struct IImmersiveApplicationInternal *v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17[2]; // [rsp+38h] [rbp-38h] BYREF
  HWND v18[2]; // [rsp+48h] [rbp-28h] BYREF
  char v19; // [rsp+58h] [rbp-18h]
  __int64 v20; // [rsp+B8h] [rbp+48h] BYREF
  va_list va; // [rsp+B8h] [rbp+48h]
  struct IImmersiveApplicationInternal *v22; // [rsp+C0h] [rbp+50h] BYREF
  va_list va1; // [rsp+C0h] [rbp+50h]
  va_list va2; // [rsp+C8h] [rbp+58h] BYREF

  va_start(va2, a3);
  va_start(va1, a3);
  va_start(va, a3);
  v20 = va_arg(va1, _QWORD);
  va_copy(va2, va1);
  v22 = va_arg(va2, struct IImmersiveApplicationInternal *);
  v17[1] = -2LL;
  v6 = v22;
  *(_QWORD *)v22 = 0LL;
  v7 = 0LL;
  v17[0] = 0LL;
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
  MostRecentlyUsedViewForApp = CAppViewManager::_GetMostRecentlyUsedViewForApp(
                                 a1,
                                 a3,
                                 v8,
                                 (struct IImmersiveApplicationInternal **)va1);
  if ( MostRecentlyUsedViewForApp < 0 || a2 != 1 )
    goto LABEL_8;
  AcquireSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  *(_OWORD *)v18 = 0LL;
  v10 = (CApplicationManager *)*((_QWORD *)a1 + 14);
  v11 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, struct PER_APPLICATION_DATA *))(*(_QWORD *)v10 + 56LL);
  if ( v11 == CApplicationManager::GetPerApplicationData )
    PerApplicationData = CApplicationManager::GetPerApplicationData(v10, a3, (struct PER_APPLICATION_DATA *)v18);
  else
    PerApplicationData = v11(v10, a3, (struct PER_APPLICATION_DATA *)v18);
  if ( PerApplicationData >= 0 && v19 )
  {
    v15 = v18[1];
    v16 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
    if ( (int)CAppViewManager::_GetGlomForWindow(a1, v15, &v16, (bool *)va) >= 0 )
    {
      if ( (_BYTE)v20 )
      {
        Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v17, &v16);
        v7 = v17[0];
      }
      else
      {
        if ( !(unsigned int)SHIsSameObject_14(v22, v16) )
          (*(void (__fastcall **)(_QWORD, HWND, struct IImmersiveApplicationInternal *, struct IImmersiveApplicationInternal *, _QWORD))(**((_QWORD **)a1 + 14) + 88LL))(
            *((_QWORD *)a1 + 14),
            v15,
            v16,
            v22,
            0LL);
        (*(void (__fastcall **)(struct IImmersiveApplicationInternal *, HWND, __int64))(*(_QWORD *)v22 + 112LL))(
          v22,
          v15,
          2LL);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  }
  ReleaseSRWLockExclusive(CApplicationManagerUtility::g_pIAMGlobals);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v18);
  if ( !v7 )
LABEL_8:
    Microsoft::WRL::ComPtr<IVisualElementEventDispatcher>::operator=(v17, (struct IImmersiveApplicationInternal **)va1);
  if ( MostRecentlyUsedViewForApp >= 0 )
  {
    v13 = v22;
    v22 = 0LL;
    *(_QWORD *)v6 = v13;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)va1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v17);
  return (unsigned int)MostRecentlyUsedViewForApp;
}
