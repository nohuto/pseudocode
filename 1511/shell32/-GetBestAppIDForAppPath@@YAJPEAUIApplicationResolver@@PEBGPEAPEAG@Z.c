/*
 * XREFs of ?GetBestAppIDForAppPath@@YAJPEAUIApplicationResolver@@PEBGPEAPEAG@Z @ 0x1800DAD80
 * Callers:
 *     ?_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z @ 0x18007C244 (-_AddToRecentDocs@CRegistryVerbsContextMenu@@AEAAXI@Z.c)
 * Callees:
 *     ?GenerateAppID@@YAJPEBG00PEAPEAG@Z @ 0x1800C13DC (-GenerateAppID@@YAJPEBG00PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1800F5C80 (-GetBestShortcutAndAppIDForAppPath@CAppResolver@@UEAAJPEBGPEAPEAUIShellItem@@PEAPEAG@Z.c)
 *     SHCreateItemFromParsingName @ 0x1801060A0 (SHCreateItemFromParsingName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetBestAppIDForAppPath(
        struct IApplicationResolver *a1,
        const unsigned __int16 *a2,
        unsigned __int16 **a3)
{
  __int64 (__fastcall *v6)(CAppResolver *__hidden, const unsigned __int16 *, struct IShellItem **, unsigned __int16 **); // rbx
  int BestShortcutAndAppIDForAppPath; // eax
  HRESULT AppID; // esi
  void *ppv; // [rsp+20h] [rbp-38h] BYREF

  *a3 = 0LL;
  v6 = *(__int64 (__fastcall **)(CAppResolver *__hidden, const unsigned __int16 *, struct IShellItem **, unsigned __int16 **))(*(_QWORD *)a1 + 72LL);
  if ( v6 == CAppResolver::GetBestShortcutAndAppIDForAppPath )
    BestShortcutAndAppIDForAppPath = CAppResolver::GetBestShortcutAndAppIDForAppPath(a1, a2, 0LL, a3);
  else
    BestShortcutAndAppIDForAppPath = v6(a1, a2, 0LL, a3);
  AppID = BestShortcutAndAppIDForAppPath;
  if ( BestShortcutAndAppIDForAppPath < 0 )
  {
    AppID = SHCreateItemFromParsingName(a2, 0LL, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppv);
    if ( AppID >= 0 )
    {
      AppID = (*(__int64 (__fastcall **)(struct IApplicationResolver *, void *))(*(_QWORD *)a1 + 80LL))(a1, ppv);
      if ( AppID >= 0 )
        AppID = GenerateAppID(a2, 0LL, 0LL, a3);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
  }
  return (unsigned int)AppID;
}
