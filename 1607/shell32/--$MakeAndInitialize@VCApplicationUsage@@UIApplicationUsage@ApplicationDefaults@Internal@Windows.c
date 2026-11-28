/*
 * XREFs of ??$MakeAndInitialize@VCApplicationUsage@@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Details@WRL@Microsoft@@YAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@AEAPEAUHSTRING__@@@Z @ 0x1803FBE24
 * Callers:
 *     ?GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FC130 (-GetApplicationUsage@CApplicationUsageProvider@@UEAAJPEAUHSTRING__@@PEAPEAUIApplicationUsage@App.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801A36B4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$CopyTo@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@@?$ComPtr@VCApplicationUsage@@@WRL@Microsoft@@QEBAJPEAPEAUIApplicationUsage@ApplicationDefaults@Internal@Windows@@@Z @ 0x1803FBCA4 (--$CopyTo@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@@-$ComPtr@VCApplicationUsage@.c)
 *     ??0CApplicationUsage@@QEAA@XZ @ 0x1803FBECC (--0CApplicationUsage@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIApplicationUsage@ApplicationDefaults@Internal@Windows@@U?$InterfaceList@VFtmBase@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1803FC4B0 (-Release@-$RuntimeClass@U-$InterfaceList@UIApplicationUsage@ApplicationDefaults@Int_ea_1803FC4B0.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CApplicationUsage,Windows::Internal::ApplicationDefaults::IApplicationUsage,HSTRING__ * &>(
        _QWORD *a1,
        HSTRING *a2)
{
  CApplicationUsage *v4; // rbx
  CApplicationUsage *v5; // rax
  int v6; // edi
  CApplicationUsage *v7; // rax
  HSTRING v8; // rsi
  HSTRING *v9; // rdi
  CApplicationUsage *v11; // [rsp+20h] [rbp-28h] BYREF

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CApplicationUsage *)operator new((DirectUI *)0x40, (const struct std::nothrow_t *)&TLV::nothrow);
  if ( v5 )
  {
    v7 = CApplicationUsage::CApplicationUsage(v5);
    v8 = *a2;
    v4 = v7;
    v11 = v7;
    v9 = (HSTRING *)((char *)v7 + 56);
    if ( v8 && v8 == *v9 || (WindowsDeleteString(*v9), *v9 = 0LL, v6 = WindowsDuplicateString(v8, v9), v6 >= 0) )
      v6 = Microsoft::WRL::ComPtr<CApplicationUsage>::CopyTo<Windows::Internal::ApplicationDefaults::IApplicationUsage>(
             (__int64)&v11,
             a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::ApplicationDefaults::IApplicationUsage,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::Nil>>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v4);
  return (unsigned int)v6;
}
