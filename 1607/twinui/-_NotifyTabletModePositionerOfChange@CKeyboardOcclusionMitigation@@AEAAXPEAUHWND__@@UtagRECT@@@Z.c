/*
 * XREFs of ?_NotifyTabletModePositionerOfChange@CKeyboardOcclusionMitigation@@AEAAXPEAUHWND__@@UtagRECT@@@Z @ 0x1803E754C
 * Callers:
 *     ?_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z @ 0x18010AA3C (-_MitigateWindow@CKeyboardOcclusionMitigation@@AEAA_NPEAUHWND__@@@Z.c)
 *     ?_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z @ 0x1803E76F8 (-_RestorePreviousWindowState@CKeyboardOcclusionMitigation@@AEAA_N_K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CKeyboardOcclusionMitigation::_NotifyTabletModePositionerOfChange(
        CKeyboardOcclusionMitigation *this,
        HWND a2,
        struct tagRECT *a3)
{
  __int64 v4; // rbx
  __int64 v6; // rbx
  IUnknown *punk[2]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-10h] BYREF
  __int64 v9; // [rsp+60h] [rbp+20h] BYREF
  void *ppvOut; // [rsp+78h] [rbp+38h] BYREF

  v9 = 0LL;
  v4 = *((_QWORD *)this + 20);
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
    if ( (*(int (__fastcall **)(__int64, HWND, __int64 *))(*(_QWORD *)v4 + 48LL))(v4, a2, &v9) >= 0 )
    {
      punk[0] = 0LL;
      v6 = v9;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
      if ( (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v6 + 56LL))(v6, punk) >= 0 )
      {
        ppvOut = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
        if ( IUnknown_QueryService(
               punk[0],
               &GUID_975d55f5_ce62_42c0_868a_eda817f3871e,
               &GUID_ef2ef97b_ee1b_47a0_ad0c_8478ec6c722f,
               &ppvOut) >= 0 )
        {
          v8 = (__int128)*a3;
          (*(void (__fastcall **)(void *, __int64, __int128 *))(*(_QWORD *)ppvOut + 32LL))(ppvOut, v9, &v8);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)punk);
    }
  }
  Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v9);
}
