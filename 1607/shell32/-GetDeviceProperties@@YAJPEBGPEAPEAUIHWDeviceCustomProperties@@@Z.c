/*
 * XREFs of ?GetDeviceProperties@@YAJPEBGPEAPEAUIHWDeviceCustomProperties@@@Z @ 0x180372970
 * Callers:
 *     ?ClearDeviceStage@@YAJPEBG@Z @ 0x180302A8C (-ClearDeviceStage@@YAJPEBG@Z.c)
 *     _IsKnownDXPDevice @ 0x180306664 (_IsKnownDXPDevice.c)
 *     ?Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z @ 0x180374270 (-Invoke@CAutoplayHandler@@UEAAJPEAUHWND__@@@Z.c)
 *     ?_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z @ 0x1803773A0 (-_LoadLegacyHandler@CAutoplayDeviceHandler@@AEAAJPEBG@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?IsVolume@CMtPtLocal@@SAHPEBG@Z @ 0x18037B3B8 (-IsVolume@CMtPtLocal@@SAHPEBG@Z.c)
 */

__int64 __fastcall GetDeviceProperties(LPCWSTR lpString2, LPVOID *ppv)
{
  HRESULT Instance; // edi
  int IsVolume; // eax
  int v6; // ecx
  __int64 v7; // r8
  WCHAR psz1[8]; // [rsp+30h] [rbp-38h] BYREF

  Instance = CoCreateInstance(
               &CLSID_HWDeviceCustomProperties,
               0LL,
               0x4004u,
               &GUID_77d5d69c_d6ce_4026_b625_26964eec733f,
               ppv);
  if ( Instance < 0 )
    return (unsigned int)Instance;
  wcscpy(psz1, L"\\\\?\\");
  if ( StrCmpNW(psz1, lpString2, 4) )
  {
    if ( *lpString2 )
    {
      v6 = *lpString2;
      if ( ((unsigned int)(v6 - 97) <= 0x19 || (unsigned int)(v6 - 65) <= 0x19) && lpString2[1] == 58 )
        goto LABEL_10;
    }
    IsVolume = 0;
  }
  else
  {
    IsVolume = CMtPtLocal::IsVolume(lpString2);
  }
  if ( IsVolume )
  {
LABEL_10:
    v7 = 1LL;
    goto LABEL_12;
  }
  v7 = 0LL;
LABEL_12:
  Instance = (*(__int64 (__fastcall **)(_QWORD, LPCWSTR, __int64))(*(_QWORD *)*ppv + 24LL))(*ppv, lpString2, v7);
  if ( Instance < 0 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*ppv + 16LL))(*ppv);
    *ppv = 0LL;
  }
  return (unsigned int)Instance;
}
