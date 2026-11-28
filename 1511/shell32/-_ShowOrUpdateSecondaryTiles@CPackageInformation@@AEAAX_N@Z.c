/*
 * XREFs of ?_ShowOrUpdateSecondaryTiles@CPackageInformation@@AEAAX_N@Z @ 0x180401520
 * Callers:
 *     ?Commit@CPackageInformation@@UEAAJH@Z @ 0x180005360 (-Commit@CPackageInformation@@UEAAJH@Z.c)
 *     ?Revert@CPackageInformation@@UEAAJXZ @ 0x1803FC1D0 (-Revert@CPackageInformation@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ @ 0x1800132DC (-InternalRelease@-$ComPtr@UICachedFolderPath@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180014F94 (-RemoveAll@-$CTSimpleArray@V-$ComPtr@VCSecondaryTileFile@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z @ 0x1803FC4E0 (-SaveSecondaryTile@CSecondaryTileFile@@QEAAXPEAVCPackageInformation@@@Z.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAGS@@PEAPEAG@Z @ 0x1803FECE4 (-_GetShortcutPath@@YAJPEAUIPropertyStore@@PEBGPEAPEAUICachedFolderPath@@W4GET_SHORTCUT_PATH_FLAG.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18058D404 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 */

void __fastcall CPackageInformation::_ShowOrUpdateSecondaryTiles(CPackageInformation *this, char a2)
{
  int v2; // eax
  bool v5; // cl
  unsigned __int64 i; // rbx
  __int64 v7; // rdi
  bool v8; // r8
  void *v9; // rcx
  __int64 v10; // rdi
  bool v11; // r8
  void *v12; // rcx
  CPackageInformation *v13; // [rsp+30h] [rbp-D0h] BYREF
  char v14; // [rsp+38h] [rbp-C8h]
  char v15; // [rsp+39h] [rbp-C7h]
  LPVOID pv; // [rsp+40h] [rbp-C0h]
  PCWSTR pszPathIn; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR pszMore[264]; // [rsp+50h] [rbp-B0h] BYREF

  v2 = *((_DWORD *)this + 34);
  v5 = *((_QWORD *)this + 17) == 0x300000001LL;
  if ( *((_DWORD *)this + 35) == 4 || v2 != 1 || a2 || v5 )
  {
    if ( v2 == -1 && a2 )
    {
      for ( i = 0LL; i < *((_QWORD *)this + 22); ++i )
        CSecondaryTileFile::SaveSecondaryTile(
          *(CSecondaryTileFile **)(*((_QWORD *)this + 21) + 8 * i),
          (struct IWpnSettingsEndpoint **)this);
      CTSimpleArray<Microsoft::WRL::ComPtr<CSecondaryTileFile>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<CSecondaryTileFile>>>::RemoveAll((__int64)this + 168);
    }
    else if ( (int)CPackageInformation::_EnsurePackageTilesFolder(this) >= 0 )
    {
      v7 = *((_QWORD *)this + 19);
      pv = 0LL;
      v13 = this;
      v14 = a2;
      v15 = 0;
      (*(void (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v7 + 32LL))(v7, &pszPathIn);
      FileEnumerator(
        pszPathIn,
        L"*.lnk",
        v8,
        1,
        (int (*)(void *, const unsigned __int16 *, unsigned int))CPackageInformation::_s_PackageTilesEnumCallback,
        &v13);
      v9 = pv;
      pv = 0LL;
      CoTaskMemFree(v9);
    }
  }
  if ( *((_DWORD *)this + 34) != 2 && *((_DWORD *)this + 35) != 4 )
  {
    Microsoft::WRL::ComPtr<ICachedFolderPath>::InternalRelease((__int64 *)this + 20);
    if ( (int)_GetShortcutPath(0LL, 0LL, (struct ICachedFolderPath **)this + 20, 18, 0LL) >= 0
      && (int)StringCchPrintfW(pszMore, 260LL, L"%s*.lnk", *((_QWORD *)this + 8)) >= 0 )
    {
      v10 = *((_QWORD *)this + 20);
      pv = 0LL;
      v13 = this;
      v14 = a2;
      v15 = 0;
      (*(void (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v10 + 32LL))(v10, &pszPathIn);
      FileEnumerator(
        pszPathIn,
        pszMore,
        v11,
        1,
        (int (*)(void *, const unsigned __int16 *, unsigned int))CPackageInformation::_s_RoamingTilesEnumCallback,
        &v13);
      v12 = pv;
      pv = 0LL;
      CoTaskMemFree(v12);
    }
  }
}
