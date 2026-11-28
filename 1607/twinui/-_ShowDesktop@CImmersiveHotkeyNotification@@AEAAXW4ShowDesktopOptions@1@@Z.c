/*
 * XREFs of ?_ShowDesktop@CImmersiveHotkeyNotification@@AEAAXW4ShowDesktopOptions@1@@Z @ 0x180391C1C
 * Callers:
 *     ?OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z @ 0x18016E0C0 (-OnMessage@CImmersiveHotkeyNotification@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18006882C (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ @ 0x180073D44 (-_GetGITSitePtr@CWRLObjectWithGITSite@@IEAA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@XZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveHotkeyNotification::_ShowDesktop(CWRLObjectWithGITSite *a1, int a2)
{
  char v2; // r15
  char v4; // si
  HWND ForegroundWindow; // rax
  __int64 result; // rax
  void **GITSitePtr; // rax
  bool v8; // bl
  void *v9; // rbx
  unsigned int i; // edi
  CEnumerableObjectCollection *v11; // rbx
  void *v12; // rcx
  void **v13; // rax
  bool v14; // bl
  IUnknown *punk; // [rsp+30h] [rbp-28h] BYREF
  CEnumerableObjectCollection *v16; // [rsp+38h] [rbp-20h] BYREF
  void *v17[3]; // [rsp+40h] [rbp-18h] BYREF
  int v18; // [rsp+90h] [rbp+38h] BYREF
  unsigned int v19; // [rsp+98h] [rbp+40h] BYREF
  void *ppvOut; // [rsp+A0h] [rbp+48h] BYREF
  void *v21; // [rsp+A8h] [rbp+50h] BYREF

  v2 = 0;
  v19 = 0;
  if ( !a2
    || (v4 = 0, a2 == 1)
    && ((ForegroundWindow = GetForegroundWindow()) == 0LL
     || (unsigned int)GetWindowBand(ForegroundWindow, &v19) && v19 != 1) )
  {
    v4 = 1;
  }
  if ( (*(int (__fastcall **)(_QWORD *, int *))(**((_QWORD **)a1 + 17) + 56LL))(*((_QWORD **)a1 + 17), &v18) >= 0 && v18 )
    (*(void (__fastcall **)(_QWORD *, __int64))(**((_QWORD **)a1 + 17) + 40LL))(*((_QWORD **)a1 + 17), 5LL);
  result = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, _QWORD))(**((_QWORD **)a1 + 19) + 96LL))(
             *((_QWORD **)a1 + 19),
             0LL,
             (v4 == 0 ? 4 : 0) | 1u);
  if ( (int)result >= 0 )
  {
    ppvOut = 0LL;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    GITSitePtr = CWRLObjectWithGITSite::_GetGITSitePtr(a1, &v21);
    v8 = IUnknown_QueryService(
           (IUnknown *)*GITSitePtr,
           (const GUID *const)&SID_IImmersiveMonitorService,
           &GUID_4d4c1e64_e410_4faa_bafa_59ca069bfec2,
           &ppvOut) >= 0;
    Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v21);
    if ( v8 )
    {
      v16 = 0LL;
      v9 = ppvOut;
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
      if ( (*(int (__fastcall **)(void *, CEnumerableObjectCollection **))(*(_QWORD *)v9 + 112LL))(v9, &v16) >= 0
        && (*(int (__fastcall **)(void *, unsigned int *))(*(_QWORD *)ppvOut + 24LL))(ppvOut, &v19) >= 0 )
      {
        for ( i = 0; i < v19; ++i )
        {
          punk = 0LL;
          v11 = v16;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
          if ( (*(int (__fastcall **)(CEnumerableObjectCollection *, _QWORD, GUID *, IUnknown **))(*(_QWORD *)v11 + 32LL))(
                 v11,
                 i,
                 &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
                 &punk) >= 0 )
          {
            v21 = 0LL;
            if ( IUnknown_QueryService(
                   punk,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &GUID_88ed940d_d632_4b84_9529_a3110b5af527,
                   &v21) >= 0 )
              (*(void (__fastcall **)(void *))(*(_QWORD *)v21 + 80LL))(v21);
            v12 = v21;
            if ( v21 )
            {
              v21 = 0LL;
              (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 16LL))(v12);
            }
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&punk);
        }
      }
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease(&v16);
    }
    v17[0] = 0LL;
    v14 = 0;
    if ( v4 )
    {
      v2 = 1;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
      v13 = CWRLObjectWithGITSite::_GetGITSitePtr(a1, &v21);
      if ( IUnknown_QueryService(
             (IUnknown *)*v13,
             &IID_IRealmActivationHistory,
             &GUID_67136e8b_6914_43f0_8f25_05619927d22e,
             v17) >= 0 )
        v14 = 1;
    }
    if ( (v2 & 1) != 0 )
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CDCompAbstractThumbnail **)&v21);
    if ( v14 )
      (*(void (__fastcall **)(void *, __int64))(*(_QWORD *)v17[0] + 24LL))(v17[0], 2LL);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)v17);
    return Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
  }
  return result;
}
