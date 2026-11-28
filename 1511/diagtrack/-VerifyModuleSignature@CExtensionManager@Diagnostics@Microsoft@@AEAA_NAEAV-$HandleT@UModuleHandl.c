/*
 * XREFs of ?VerifyModuleSignature@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEAV?$HandleT@UModuleHandleTraits@@@Wrappers@WRL@3@@Z @ 0x1800086B8
 * Callers:
 *     ?TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1800099A0 (-TryLoadModule@CExtensionManager@Diagnostics@Microsoft@@AEAA_NAEBV-$basic_string@GU-$char_traits.c)
 * Callees:
 *     ?SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV?$vector@U_GUID@@V?$allocator@U_GUID@@@std@@@std@@@Z @ 0x180001A30 (-SetDisallowList@IConsumer@Diagnostics@Microsoft@@UEAAXAEAV-$vector@U_GUID@@V-$allocator@U_GUID@.c)
 *     ??0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003140C (--0CWideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180047330 (-AppendString@CWideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?_Tidy@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX_N_K@Z @ 0x18004EAB0 (-_Tidy@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX_N_K@Z.c)
 *     ?TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ @ 0x18007FC64 (-TryAddToInfoStream@CAsimovUploader@Diagnostics@Microsoft@@SAJAEBU_GUID@@0KW4SITE_CODE@@KKQEBGZZ.c)
 *     __security_check_cookie @ 0x180089D40 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::CExtensionManager::VerifyModuleSignature(__int64 a1, __int64 a2)
{
  FARPROC ProcAddress; // rax
  const wchar_t *v3; // rbx
  Microsoft::Diagnostics::CWideStringStream *appended; // rax
  Microsoft::Diagnostics::CWideStringStream *v5; // rax
  unsigned __int64 v6; // r8
  __int64 v7; // rdx
  _QWORD v9[3]; // [rsp+48h] [rbp-40h] BYREF

  ProcAddress = GetProcAddress(*(HMODULE *)(a2 + 8), "GetBuildSignature");
  if ( ProcAddress )
    v3 = (const wchar_t *)((__int64 (__fastcall *)(FARPROC))ProcAddress)(ProcAddress);
  else
    v3 = L"<GetBuildSignature not found>";
  if ( !_wcsicmp(v3, L"__BUILDDATE__") )
    return 1;
  Microsoft::Diagnostics::CWideStringStream::CWideStringStream((Microsoft::Diagnostics::CWideStringStream *)v9);
  Microsoft::Diagnostics::CWideStringStream::AppendString(
    (Microsoft::Diagnostics::CWideStringStream *)v9,
    L"Extension module signature mismatch. ",
    0x25uLL);
  appended = Microsoft::Diagnostics::CWideStringStream::AppendString(
               (Microsoft::Diagnostics::CWideStringStream *)v9,
               L"Expected ",
               9uLL);
  Microsoft::Diagnostics::CWideStringStream::AppendString(appended, L"__BUILDDATE__", 0xDuLL);
  v5 = Microsoft::Diagnostics::CWideStringStream::AppendString(
         (Microsoft::Diagnostics::CWideStringStream *)v9,
         L", found  ",
         9uLL);
  v6 = -1LL;
  do
    ++v6;
  while ( v3[v6] );
  Microsoft::Diagnostics::CWideStringStream::AppendString(v5, v3, v6);
  Microsoft::Diagnostics::CAsimovUploader::TryAddToInfoStream(&GUID_NULL, &GUID_NULL, 42LL, 800LL);
  LOBYTE(v7) = 1;
  std::wstring::_Tidy(v9, v7, 0LL);
  return 0;
}
