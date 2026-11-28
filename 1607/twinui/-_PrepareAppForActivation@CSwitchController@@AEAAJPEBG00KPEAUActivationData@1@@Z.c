/*
 * XREFs of ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBG00KPEAUActivationData@1@@Z @ 0x1800E0138
 * Callers:
 *     ?SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z @ 0x1800E07F0 (-SwitchToAppByIdWithArguments@CSwitchController@@UEAAJPEBG00PEBUSWITCH_TO_APP_OPTIONS@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x1800E00C8 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 *     ?CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z @ 0x18014FDFC (-CDelayedTileActivation_CreateInstance@@YAJPEBG00KAEBU_GUID@@PEAPEAX@Z.c)
 *     ?s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z @ 0x1802BA060 (-s_IsLegacyApp@CSwitchController@@CA_NPEBG@Z.c)
 */

__int64 __fastcall CSwitchController::_PrepareAppForActivation(
        CSwitchController *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const WCHAR *a4,
        unsigned int a5,
        struct CSwitchController::ActivationData *a6)
{
  unsigned int v9; // edi
  bool v10; // r14
  bool v11; // al
  const struct _GUID *bIgnoreCase; // [rsp+20h] [rbp-28h]

  CSwitchController::_GetAppForSwitch(this, a2, a6);
  v9 = 0;
  v10 = *((_QWORD *)a6 + 3) == 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)a6 + 4);
  *((_QWORD *)a6 + 4) = 0LL;
  v11 = 0;
  if ( !a3 )
    v11 = CompareStringOrdinal((LPCWCH)a2, -1, a4, -1, 1) == 2;
  if ( v10 || !v11 || !CSwitchController::s_IsLegacyApp((CallerIdentity *)a2) )
    return (unsigned int)CDelayedTileActivation_CreateInstance(
                           a2,
                           a3,
                           (const unsigned __int16 *)a4,
                           a5,
                           bIgnoreCase,
                           (void **)a6 + 4);
  return v9;
}
