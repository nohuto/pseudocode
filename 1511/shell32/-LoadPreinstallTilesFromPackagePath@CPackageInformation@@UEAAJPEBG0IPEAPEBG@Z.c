/*
 * XREFs of ?LoadPreinstallTilesFromPackagePath@CPackageInformation@@UEAAJPEBG0IPEAPEBG@Z @ 0x1803FB890
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z @ 0x1803FAA74 (-Initialize@CMrtResourceHelper@@QEAAJPEBGIPEBQEBG@Z.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 *     ?_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z @ 0x1803FF6FC (-_LoadManifestForPackage@CPackageInformation@@AEAAJPEBGPEAPEAUIXMLDOMDocument@@@Z.c)
 */

__int64 __fastcall CPackageInformation::LoadPreinstallTilesFromPackagePath(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5)
{
  CPackageInformation *v10; // rcx
  int v11; // edi
  struct IXMLDOMDocument *v12; // [rsp+40h] [rbp-48h] BYREF

  if ( AreImmersiveShortcutsDisabled((__int64)this, (__int64)a2, (__int64)a3, a4) )
    return 0LL;
  v12 = 0LL;
  *((_DWORD *)this + 34) = 1;
  *((_DWORD *)this + 35) = 1;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  v11 = CPackageInformation::_LoadManifestForPackage(v10, a3, &v12);
  if ( v11 >= 0 )
  {
    v11 = CMrtResourceHelper::Initialize(
            (CPackageInformation *)((char *)this + 312),
            a2,
            a4,
            (const unsigned __int16 *const *)a5);
    if ( v11 >= 0 )
    {
      v11 = CPackageInformation::_Load(this, v12, 0LL, a2, 0LL, a3, 1);
      if ( v11 < 0 && !*((_DWORD *)this + 64) )
        *((_DWORD *)this + 64) = 12;
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  return (unsigned int)v11;
}
