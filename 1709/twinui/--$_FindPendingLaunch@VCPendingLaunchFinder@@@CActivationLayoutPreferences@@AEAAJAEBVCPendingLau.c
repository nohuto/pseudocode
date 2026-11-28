/*
 * XREFs of ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x180024C0C
 * Callers:
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180024E80 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E314 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006145C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     SHIsSameObject_4 @ 0x1800F66F0 (SHIsSameObject_4.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x18017BAA4 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPE.c)
 *     ?CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z @ 0x180194800 (-CopyFrom@PENDING_APP_INFO@@QEAAJAEAU1@@Z.c)
 */

__int64 __fastcall CActivationLayoutPreferences::_FindPendingLaunch<CPendingLaunchFinder>(
        CActivationLayoutPreferences *this,
        const CPendingLaunchFinder *tcompare,
        PENDING_APP_LAUNCH **ppPendingLaunch,
        unsigned __int64 *piLaunch)
{
  unsigned __int64 v8; // rbp
  signed int v9; // edi
  CAutoMemPtr<PENDING_APP_LAUNCH> *parray; // rcx
  __int64 p_target; // rcx
  const wchar_t *pszAppId; // rdx
  PENDING_APP_LAUNCH *v14; // rax
  PENDING_APP_LAUNCH *v15; // rbx
  PENDING_APP_LAUNCH *obj; // r15
  PENDING_APP_LAUNCH *v17; // rsi

  if ( ppPendingLaunch )
    *ppPendingLaunch = 0LL;
  if ( piLaunch )
    *piLaunch = 0LL;
  v8 = 0LL;
  if ( !this->_rgPending._celem )
    return (unsigned int)-2147319765;
  while ( 1 )
  {
    parray = this->_rgPending._parray;
    if ( tcompare->_type )
    {
      if ( tcompare->_type != Target )
        goto LABEL_21;
      p_target = (__int64)&parray[v8]._obj->target;
    }
    else
    {
      p_target = (__int64)parray[v8]._obj;
    }
    if ( !p_target )
      goto LABEL_21;
    pszAppId = tcompare->_pszAppId;
    if ( !pszAppId || !*(_QWORD *)p_target )
      break;
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > *)p_target,
           pszAppId,
           0xFFFFFFFFFFFFFFFFuLL) == 2 )
      goto LABEL_16;
LABEL_21:
    if ( ++v8 >= this->_rgPending._celem )
      return (unsigned int)-2147319765;
  }
  if ( !tcompare->_spApp.ptr_ || !SHIsSameObject_4(*(IUnknown **)(p_target + 24), tcompare->_spApp.ptr_) )
    goto LABEL_21;
LABEL_16:
  v9 = 0;
  if ( !ppPendingLaunch )
    goto LABEL_34;
  v14 = (PENDING_APP_LAUNCH *)operator new(0x50uLL, &std::nothrow);
  v15 = v14;
  if ( v14 )
  {
    v14->source.spszAppId._pszStringData = 0LL;
    v14->source.spszAppId._cchStringData = 0LL;
    v14->source.spszAppId._cchStringDataCapacity = 0LL;
    v14->source.spApp.ptr_ = 0LL;
    v14->source.viewSizePreference = AVSP_DEFAULT;
    v14->target.spszAppId._pszStringData = 0LL;
    v14->target.spszAppId._cchStringData = 0LL;
    v14->target.spszAppId._cchStringDataCapacity = 0LL;
    v14->target.spApp.ptr_ = 0LL;
    v14->target.viewSizePreference = AVSP_DEFAULT;
  }
  else
  {
    v15 = 0LL;
  }
  v9 = v15 == 0LL ? 0x8007000E : 0;
  if ( v15 )
  {
    obj = this->_rgPending._parray[v8]._obj;
    v9 = PENDING_APP_INFO::CopyFrom(&v15->source, &obj->source);
    if ( v9 >= 0 )
      v9 = PENDING_APP_INFO::CopyFrom(&v15->target, &obj->target);
    if ( v9 >= 0 )
      *ppPendingLaunch = v15;
    v17 = 0LL;
    if ( v9 < 0 )
      v17 = v15;
    if ( v17 )
    {
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17->target.spApp);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17->target.spszAppId);
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((Microsoft::WRL::ComPtr<ICallingProcessInfo> *)&v17->source.spApp);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v17->source.spszAppId);
      operator delete(v17);
    }
  }
  if ( v9 >= 0 )
  {
LABEL_34:
    if ( piLaunch )
      *piLaunch = v8;
  }
  return (unsigned int)v9;
}
