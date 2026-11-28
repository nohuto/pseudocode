/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x1802DD158
 * Callers:
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180256168 (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     _IsKnownDXPDevice @ 0x180259D38 (_IsKnownDXPDevice.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x1802DEB90 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1802E1BA8 (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x1802E591C (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // edi
  int IsVolume; // edx
  int v6; // ecx
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0LL,
               0x4004u,
               &GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               ppv);
  if ( Instance >= 0 )
  {
    wcscpy(psz1, L"\\\\?\\");
    if ( StrCmpNW(psz1, lpString2, 4) )
    {
      if ( !*lpString2
        || (v6 = *lpString2, (unsigned int)(v6 - 97) > 0x19) && (unsigned int)(v6 - 65) > 0x19
        || (IsVolume = 1, lpString2[1] != 58) )
      {
        IsVolume = 0;
      }
    }
    else
    {
      IsVolume = CMtPtLocal::IsVolume(lpString2);
    }
    Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, bool))(*(_QWORD *)*ppv + 24LL))(
                 *ppv,
                 lpString2,
                 IsVolume != 0);
    if ( Instance < 0 )
    {
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
      *ppv = 0LL;
    }
  }
  return (unsigned int)Instance;
}
