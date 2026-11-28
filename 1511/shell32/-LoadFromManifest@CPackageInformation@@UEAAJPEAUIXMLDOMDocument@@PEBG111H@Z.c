/*
 * XREFs of ?LoadFromManifest@CPackageInformation@@UEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x180005470
 * Callers:
 *     <none>
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z @ 0x1803FF188 (-_Load@CPackageInformation@@AEAAJPEAUIXMLDOMDocument@@PEBG111H@Z.c)
 */

__int64 __fastcall CPackageInformation::LoadFromManifest(
        CPackageInformation *this,
        struct IXMLDOMDocument *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4,
        unsigned __int16 *a5,
        unsigned __int16 *a6,
        int a7)
{
  __int64 v11; // rcx
  unsigned int v13; // eax
  __int64 v14; // rcx
  int v15; // edi

  if ( AreImmersiveShortcutsDisabled() )
    return 0LL;
  *((_DWORD *)this + 35) = 2;
  *((_DWORD *)this + 34) = a7 != 0;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v11, &TileManagement_PackageInfo_LoadFromManifest_Start, a4);
  v13 = CPackageInformation::_Load(this, a2, a3, a4, a5, a6, a7);
  v15 = v13;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v14, &TileManagement_PackageInfo_LoadFromManifest_Stop, v13);
  if ( v15 < 0 && !*((_DWORD *)this + 64) )
    *((_DWORD *)this + 64) = 12;
  return (unsigned int)v15;
}
