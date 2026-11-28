/*
 * XREFs of ?RemoveAllForAppId@CLockScreenApplicationManagerBase@@UEAAJPEBG0@Z @ 0x1804C8B30
 * Callers:
 *     <none>
 * Callees:
 *     CoTaskMemFree_0 @ 0x1800FF09E (CoTaskMemFree_0.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEBG1PEAUIPropertyStore@@I_N3@Z @ 0x1804CA728 (-_SetRegisteredApp@CLockScreenApplicationManagerBase@@IEAAJW4LOCK_SCREEN_APPLICATION_CAPABILITIE.c)
 *     ?FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z @ 0x1804CB854 (-FreeRegisteredAppsList@@YAXPEAPEAPEAGI@Z.c)
 *     ?GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z @ 0x1804CBEC4 (-GetParentAppId@@YAJPEBGPEAUIPropertyStore@@PEAPEAG@Z.c)
 */

__int64 __fastcall CLockScreenApplicationManagerBase::RemoveAllForAppId(
        CLockScreenApplicationManagerBase *this,
        wchar_t *pszAppId,
        const wchar_t *pszUserSid)
{
  wchar_t *v3; // rsi
  int ParentAppId; // ebx
  unsigned int v7; // edx
  __int64 uiOrder; // rdi
  const wchar_t *v9; // r8
  wchar_t **rgpszAppIds; // [rsp+40h] [rbp-28h] BYREF
  wchar_t *pszParentAppId; // [rsp+48h] [rbp-20h] BYREF
  unsigned int cAppIds; // [rsp+88h] [rbp+20h]

  v3 = pszAppId;
  ParentAppId = GetParentAppId(pszAppId, 0LL, &pszParentAppId);
  if ( (int)(ParentAppId + 0x80000000) < 0 || ParentAppId == -2147023728 )
  {
    if ( pszParentAppId )
      v3 = pszParentAppId;
    ParentAppId = ((__int64 (__fastcall *)(CLockScreenApplicationManagerBase *, __int64, const wchar_t *))this->GetRegisteredApps)(
                    this,
                    2LL,
                    pszUserSid);
    if ( ParentAppId >= 0 )
    {
      v7 = cAppIds;
      for ( uiOrder = 0LL; (unsigned int)uiOrder < v7; uiOrder = (unsigned int)(uiOrder + 1) )
      {
        v9 = rgpszAppIds[uiOrder];
        if ( v9 )
        {
          if ( CompareStringOrdinal(v3, -1, v9, -1, 1) == 2 )
            ParentAppId = CLockScreenApplicationManagerBase::_SetRegisteredApp(
                            this,
                            LSAC_BADGE,
                            pszUserSid,
                            rgpszAppIds[uiOrder],
                            0LL,
                            uiOrder,
                            1,
                            0);
          v7 = cAppIds;
        }
      }
      FreeRegisteredAppsList(&rgpszAppIds, v7);
    }
    CoTaskMemFree_0(pszParentAppId);
  }
  return (unsigned int)ParentAppId;
}
