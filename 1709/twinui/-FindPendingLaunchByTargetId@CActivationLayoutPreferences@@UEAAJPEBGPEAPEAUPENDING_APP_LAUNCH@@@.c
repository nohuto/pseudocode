/*
 * XREFs of ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180024E80
 * Callers:
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180024F30 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x180024C0C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

__int64 __fastcall CActivationLayoutPreferences::FindPendingLaunchByTargetId(
        CActivationLayoutPreferences *this,
        const wchar_t *pszTargetId,
        PENDING_APP_LAUNCH **ppPendingLaunch)
{
  _RTL_SRWLOCK *p_spunkDirectSite; // rdi
  int Pending; // ebp
  PENDING_APP_LAUNCH *obj; // rbx
  CPendingLaunchFinder tcompare; // [rsp+20h] [rbp-38h] BYREF
  CAutoMemPtr<PENDING_APP_LAUNCH> spPendingLaunch; // [rsp+60h] [rbp+8h] BYREF

  *ppPendingLaunch = 0LL;
  p_spunkDirectSite = (_RTL_SRWLOCK *)&this->_spunkDirectSite;
  AcquireSRWLockShared((PSRWLOCK)&this->_spunkDirectSite);
  spPendingLaunch._obj = 0LL;
  tcompare._spApp.ptr_ = 0LL;
  tcompare._pszAppId = pszTargetId;
  tcompare._type = Target;
  Pending = CActivationLayoutPreferences::_FindPendingLaunch<CPendingLaunchFinder>(
              (CActivationLayoutPreferences *)((char *)this - 152),
              &tcompare,
              &spPendingLaunch._obj,
              0LL);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&tcompare);
  if ( Pending >= 0 )
  {
    obj = 0LL;
    *ppPendingLaunch = spPendingLaunch._obj;
  }
  else
  {
    obj = spPendingLaunch._obj;
  }
  if ( obj )
  {
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->target.spApp);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->target.spszAppId);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&obj->source.spApp);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&obj->source.spszAppId);
    operator delete(obj);
  }
  if ( p_spunkDirectSite )
    ReleaseSRWLockShared(p_spunkDirectSite);
  return (unsigned int)Pending;
}
