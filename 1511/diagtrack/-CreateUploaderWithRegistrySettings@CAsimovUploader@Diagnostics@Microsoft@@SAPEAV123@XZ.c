/*
 * XREFs of ?CreateUploaderWithRegistrySettings@CAsimovUploader@Diagnostics@Microsoft@@SAPEAV123@XZ @ 0x180084DA4
 * Callers:
 *     ?InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006B18C (-InitializeComponent@CLifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z @ 0x180003E24 (--_GCAsimovUploader@Diagnostics@Microsoft@@QEAAPEAXI@Z.c)
 *     ??0?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAA@PEBD@Z @ 0x1800171BC (--0-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAA@PEBD@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z @ 0x180020BDC (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@PEBG@Z.c)
 *     ?GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18002F61C (-GetRegistryKeyString@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAV-$basic_string@GU-$char_traits@G@.c)
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@PEBG@Z @ 0x180033270 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@PEBG@Z.c)
 *     ?GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAK@Z @ 0x1800343CC (-GetTimerParameter@CSettingsManager@Diagnostics@Microsoft@@QEAA_NAEBV-$basic_string@GU-$char_tra.c)
 *     ?_Tidy@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAX_N_K@Z @ 0x18004B200 (-_Tidy@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAX_N_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z @ 0x180060570 (-GetRegistryKeyDWORD@Utils@Diagnostics@Microsoft@@SAJPEBG0AEAK@Z.c)
 *     ??R?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z @ 0x180084194 (--R-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAKK@Z.c)
 *     ??$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@AEAKAEAKAEAKAEAKAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@nstd@@YA?AV?$unique_ptr@VCAsimovUploader@Diagnostics@Microsoft@@U?$default_delete@VCAsimovUploader@Diagnostics@Microsoft@@@std@@@std@@AEAK000AEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x180084FE0 (--$make_unique@VCAsimovUploader@Diagnostics@Microsoft@@AEAKAEAKAEAKAEAKAEAV-$basic_string@GU-$ch.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 *     ?_Random_device@std@@YAIXZ @ 0x18008B0A4 (-_Random_device@std@@YAIXZ.c)
 *     ?IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z @ 0x1800BA528 (-IsWinVerOrGreater@Utils@Diagnostics@Microsoft@@SA_NKK@Z.c)
 *     ?_Get_all_bits@?$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ @ 0x1800C0BE0 (-_Get_all_bits@-$_Rng_from_urng@KVrandom_device@std@@@std@@QEAAIXZ.c)
 */

// Hidden C++ exception states: #wind=4
struct Microsoft::Diagnostics::CAsimovUploader *Microsoft::Diagnostics::CAsimovUploader::CreateUploaderWithRegistrySettings(
        void)
{
  __int64 v0; // rcx
  int all_bits; // eax
  unsigned int v2; // ebx
  int RegistryKeyDWORD; // eax
  unsigned int v4; // ecx
  int v5; // eax
  unsigned int v6; // ecx
  int v7; // eax
  unsigned int v8; // ecx
  int v9; // eax
  unsigned int v10; // edx
  bool IsWinVerOrGreater; // al
  wchar_t *v12; // rdx
  __int64 *v13; // rax
  __int64 v14; // rbx
  unsigned int v16; // [rsp+38h] [rbp-39h] BYREF
  unsigned int v17; // [rsp+3Ch] [rbp-35h] BYREF
  unsigned int v18; // [rsp+40h] [rbp-31h] BYREF
  unsigned int v19; // [rsp+44h] [rbp-2Dh] BYREF
  char v20; // [rsp+48h] [rbp-29h] BYREF
  Microsoft::Diagnostics::CAsimovUploader *v21[2]; // [rsp+50h] [rbp-21h] BYREF
  void *v22[2]; // [rsp+60h] [rbp-11h] BYREF
  int v23; // [rsp+70h] [rbp-1h]
  void *Src[4]; // [rsp+80h] [rbp+Fh] BYREF
  void *v25[4]; // [rsp+A0h] [rbp+2Fh] BYREF

  v21[1] = (Microsoft::Diagnostics::CAsimovUploader *)-2LL;
  std::string::string((__int64)v25);
  std::_Random_device();
  std::string::_Tidy(v25, 1, 0LL);
  LODWORD(v21[0]) = 300000;
  std::wstring::wstring(v25, (void **)L"MaxInitialRandomDelayMs");
  std::wstring::wstring(v22, (void **)L"NormalTimer");
  Microsoft::Diagnostics::CSettingsManager::GetTimerParameter(v0, (__int64)v22, (__int64)v25, (__int64)v21);
  std::wstring::_Tidy(v22, 1, 0LL);
  std::wstring::_Tidy(v25, 1, 0LL);
  v22[0] = &v20;
  v22[1] = (void *)32;
  v23 = -1;
  if ( LODWORD(v21[0]) == -1 )
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::_Get_all_bits(v22);
  else
    all_bits = std::_Rng_from_urng<unsigned long,std::random_device>::operator()((__int64)v22, LODWORD(v21[0]) + 1);
  v2 = all_bits + 30000;
  RegistryKeyDWORD = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
                       L"%DiagtrackRegistryRoot%\\AsimovUploader",
                       (const WCHAR *)L"NormalTimerSnapMillis",
                       &v16);
  v4 = v16;
  if ( RegistryKeyDWORD < 0 )
    v4 = 900000;
  v16 = v4;
  v5 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\AsimovUploader",
         (const WCHAR *)L"UploadWindowMillis",
         &v18);
  v6 = v18;
  if ( v5 < 0 )
    v6 = 900000;
  v18 = v6;
  v7 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\AsimovUploader",
         (const WCHAR *)L"RealTimeTimerSnapMillis",
         &v17);
  v8 = v17;
  if ( v7 < 0 )
    v8 = 1000;
  v17 = v8;
  v9 = Microsoft::Diagnostics::Utils::GetRegistryKeyDWORD(
         L"%DiagtrackRegistryRoot%\\AsimovUploader",
         (const WCHAR *)L"InitialUploadDelayMillis",
         &v19);
  v10 = v19;
  if ( v9 < 0 )
    v10 = v2;
  v19 = v10;
  Src[3] = (void *)7;
  Src[2] = 0LL;
  LOWORD(Src[0]) = 0;
  if ( (int)Microsoft::Diagnostics::Utils::GetRegistryKeyString(
              (const WCHAR *)L"%DiagtrackRegistryRoot%\\AsimovUploader",
              (const WCHAR *)L"VortexUrl",
              Src) < 0 )
  {
    IsWinVerOrGreater = Microsoft::Diagnostics::Utils::IsWinVerOrGreater(0xAu, 0);
    v12 = L"https://v10.vortex-win.data.microsoft.com/collect/v1";
    if ( !IsWinVerOrGreater )
      v12 = L"https://vortex-win.data.microsoft.com/collect/v1";
    std::wstring::assign(Src, v12);
  }
  v13 = (__int64 *)nstd::make_unique<Microsoft::Diagnostics::CAsimovUploader,unsigned long &,unsigned long &,unsigned long &,unsigned long &,std::wstring &>(
                     (unsigned int)v21,
                     (unsigned int)&v16,
                     (unsigned int)&v18,
                     (unsigned int)&v17,
                     (__int64)&v19,
                     (__int64)Src);
  v14 = *v13;
  *v13 = 0LL;
  if ( v21[0] )
    Microsoft::Diagnostics::CAsimovUploader::`scalar deleting destructor'(v21[0]);
  std::wstring::_Tidy(Src, 1, 0LL);
  return (struct Microsoft::Diagnostics::CAsimovUploader *)v14;
}
