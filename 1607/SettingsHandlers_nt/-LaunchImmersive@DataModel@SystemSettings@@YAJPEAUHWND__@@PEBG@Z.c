/*
 * XREFs of ?LaunchImmersive@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG@Z @ 0x180168270
 * Callers:
 *     ?Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180167410 (-Invoke@CJapaneseIME_LearnMoreHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180167580 (-Invoke@CJapaneseIME_PrivacyHyperlink@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801CE4A0 (-Invoke@CPCSystemSupportWebsite@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801D9CE0 (-Invoke@CNavigateURLSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180209800 (-Invoke@CChangeMoreUserSettings@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ??$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCLauncherUIMode@@@WRL@Microsoft@@@012@$$QEAW4EC_HOST_UI_MODE@@@Z @ 0x18010EF48 (--$MakeAndInitialize@VCLauncherUIMode@@V1@W4EC_HOST_UI_MODE@@@Details@WRL@Microsoft@@YAJV-$ComPt.c)
 *     ??$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCSourceViewSizePreference@@@WRL@Microsoft@@@012@$$QEAW4APPLICATION_VIEW_SIZE_PREFERENCE@@AEAY0FE@$$CBGAEAPEAUHWND__@@@Z @ 0x180140A70 (--$MakeAndInitialize@VCSourceViewSizePreference@@V1@W4APPLICATION_VIEW_SIZE_PREFERE_ea_180140A70.c)
 *     ??0CExecuteItem@@QEAA@PEAUIShellItem@@@Z @ 0x180283CFC (--0CExecuteItem@@QEAA@PEAUIShellItem@@@Z.c)
 *     ??1CExecuteItem@@QEAA@XZ @ 0x180283DD8 (--1CExecuteItem@@QEAA@XZ.c)
 *     ?Execute@CExecuteItem@@QEAAJXZ @ 0x180283EEC (-Execute@CExecuteItem@@QEAAJXZ.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x1802857E4 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall SystemSettings::DataModel::LaunchImmersive(
        SystemSettings::DataModel *this,
        const WCHAR *a2,
        const unsigned __int16 *a3)
{
  int v5; // ebx
  __int64 v6; // r8
  void (__fastcall ***v7)(_QWORD, GUID *, _BYTE *); // rbx
  __int64 v9; // [rsp+28h] [rbp-E0h] BYREF
  void (__fastcall ***v10)(_QWORD, _QWORD, _QWORD); // [rsp+30h] [rbp-D8h] BYREF
  void *ppv; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12[2]; // [rsp+40h] [rbp-C8h] BYREF
  _QWORD v13[22]; // [rsp+58h] [rbp-B0h] BYREF
  _BYTE v14[48]; // [rsp+108h] [rbp+0h] BYREF
  SystemSettings::DataModel *v15; // [rsp+168h] [rbp+60h] BYREF

  v15 = this;
  v12[1] = -2LL;
  v5 = -2147024809;
  if ( a2 )
  {
    ppv = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
    v5 = SHCreateItemFromParsingName(a2, 0LL, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &ppv);
    if ( v5 >= 0 )
    {
      v10 = 0LL;
      LODWORD(v9) = 1;
      v5 = Microsoft::WRL::Details::MakeAndInitialize<CLauncherUIMode,CLauncherUIMode,enum EC_HOST_UI_MODE>(
             (__int64 *)&v10,
             (int *)&v9);
      if ( v5 >= 0 )
      {
        v12[0] = 0LL;
        LODWORD(v9) = 2;
        v5 = Microsoft::WRL::Details::MakeAndInitialize<CSourceViewSizePreference,CSourceViewSizePreference,enum APPLICATION_VIEW_SIZE_PREFERENCE,unsigned short const (&)[84],HWND__ * &>(
               v12,
               (int *)&v9,
               v6,
               (__int64 *)&v15);
        if ( v5 >= 0 )
        {
          ((void (__fastcall *)(void (__fastcall ***)(_QWORD, _QWORD, _QWORD), __int64))(*v10)[3])(v10, v12[0]);
          CExecuteItem::CExecuteItem((CExecuteItem *)v13, (IShellItem *)ppv);
          if ( v10 )
            v7 = (void (__fastcall ***)(_QWORD, GUID *, _BYTE *))(v10 + 4);
          else
            v7 = 0LL;
          SafeRelease<IQueryContinue>(v14);
          if ( v7 )
            (**v7)(v7, &GUID_00000000_0000_0000_c000_000000000046, v14);
          v13[1] = this;
          v5 = CExecuteItem::Execute((CExecuteItem *)v13);
          SafeRelease<IQueryContinue>(v14);
          CExecuteItem::~CExecuteItem((CExecuteItem *)v13);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v10);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  }
  return (unsigned int)v5;
}
