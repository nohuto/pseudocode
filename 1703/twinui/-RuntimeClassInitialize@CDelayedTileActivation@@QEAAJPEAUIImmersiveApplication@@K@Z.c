/*
 * XREFs of ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEAUIImmersiveApplication@@K@Z @ 0x1801B76A0
 * Callers:
 *     ??$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@Microsoft@@YAJPEAPEAVCDelayedTileActivation@@AEAPEAUIImmersiveApplication@@AEAK@Z @ 0x1801B7318 (--$MakeAndInitialize@VCDelayedTileActivation@@V1@AEAPEAUIImmersiveApplication@@AEAK@Details@WRL@.c)
 * Callees:
 *     ?RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z @ 0x18002FBB4 (-RuntimeClassInitialize@CDelayedTileActivation@@QEAAJPEBG00K@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180081130 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDelayedTileActivation::RuntimeClassInitialize(
        CDelayedTileActivation *this,
        IImmersiveApplication *pImmApp,
        ACTIVATEOPTIONSINTERNAL dwActivateOptions)
{
  HRESULT v6; // edi
  IImmersiveApplication_vtbl *v7; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszAppId; // [rsp+30h] [rbp-20h] BYREF
  int v10; // [rsp+78h] [rbp+28h] BYREF

  memset(&spszAppId, 0, sizeof(spszAppId));
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  spszAppId._cchStringData = -1LL;
  spszAppId._cchStringDataCapacity = -1LL;
  v6 = pImmApp->GetApplicationId(pImmApp, (wchar_t **)&spszAppId);
  if ( v6 >= 0 )
  {
    v7 = pImmApp->__vftable;
    v10 = 0;
    v7->IsEqualByAppId(
      pImmApp,
      L"windows.immersivecontrolpanel_cw5n1h2txyewy!microsoft.windows.immersivecontrolpanel",
      &v10);
    if ( v10 )
      dwActivateOptions |= 0x20000u;
    v6 = CDelayedTileActivation::RuntimeClassInitialize(
           this,
           spszAppId._pszStringData,
           0LL,
           spszAppId._pszStringData,
           dwActivateOptions);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszAppId);
  return (unsigned int)v6;
}
