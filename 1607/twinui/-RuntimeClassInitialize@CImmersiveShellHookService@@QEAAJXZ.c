/*
 * XREFs of ?RuntimeClassInitialize@CImmersiveShellHookService@@QEAAJXZ @ 0x18010B484
 * Callers:
 *     ??$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x18019D684 (--$MakeAndInitialize@VCImmersiveShellHookService@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUI.c)
 * Callees:
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x18014CAA8 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x180151B7C (-ResultFromKnownLastError@@YAJXZ.c)
 */

__int64 __fastcall CImmersiveShellHookService::RuntimeClassInitialize(CImmersiveShellHookService *this)
{
  UINT v2; // eax
  UINT v3; // eax
  UINT v4; // eax
  __int64 result; // rax

  v2 = RegisterWindowMessageW(L"SHELLHOOK");
  *((_DWORD *)this + 44) = v2;
  if ( v2 || (result = ResultFromKnownLastError(), (int)result >= 0) )
  {
    v3 = RegisterWindowMessageW(L"UpdateDesktopAppID");
    *((_DWORD *)this + 48) = v3;
    if ( v3 || (result = ResultFromKnownLastError(), (int)result >= 0) )
    {
      v4 = RegisterWindowMessageW(L"SysFrostedWindow");
      *((_DWORD *)this + 50) = v4;
      if ( v4 || (result = ResultFromKnownLastError(), (int)result >= 0) )
      {
        if ( (dword_180787D2C & 1) == 0 )
        {
          dword_180787D2C |= 1u;
          qword_180787710 = 0LL;
          qword_180787718 = 0LL;
          xmmword_180787700 = *(_OWORD *)&SID_ImmersiveShellHookService.Revision;
        }
        return CImmersiveShellComponent::RegisterServiceInformation(
                 (CImmersiveShellHookService *)((char *)this + 40),
                 (const struct CImmersiveShellComponent::ISC_SERVICE *)&xmmword_180787700,
                 1u);
      }
    }
  }
  return result;
}
