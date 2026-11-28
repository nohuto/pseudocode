/*
 * XREFs of ?_SetPropertyStoreForApp@CPackageInformation@@AEAAXPEBGPEAUIPropertyStore@@_N@Z @ 0x180401320
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z @ 0x1804003A0 (-_PackageTilesEnumCallback@CPackageInformation@@AEAAXPEBGPEAUSHOW_SECONDARY_TILES_CONTEXT@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CPackageInformation::_SetPropertyStoreForApp(
        CPackageInformation *this,
        const unsigned __int16 *a2,
        IUnknown *a3,
        char a4)
{
  __int64 i; // rdi

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 58); i = (unsigned int)(i + 1) )
  {
    if ( CompareStringOrdinal(*(LPCWCH *)(*((_QWORD *)this + 28) + 24 * i), -1, a2, -1, 1) == 2
      && (!a4 || !*(_QWORD *)(*((_QWORD *)this + 28) + 24 * i + 8)) )
    {
      IUnknown_Set((IUnknown **)(*((_QWORD *)this + 28) + 8LL + 24 * i), a3);
    }
  }
}
