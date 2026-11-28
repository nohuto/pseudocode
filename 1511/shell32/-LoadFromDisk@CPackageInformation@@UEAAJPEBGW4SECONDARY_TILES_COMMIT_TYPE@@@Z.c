/*
 * XREFs of ?LoadFromDisk@CPackageInformation@@UEAAJPEBGW4SECONDARY_TILES_COMMIT_TYPE@@@Z @ 0x1803FB540
 * Callers:
 *     <none>
 * Callees:
 *     ?AreImmersiveShortcutsDisabled@@YA_NXZ @ 0x1800A6038 (-AreImmersiveShortcutsDisabled@@YA_NXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A91B0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800E207C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Template_z @ 0x180158F98 (Template_z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     Template_q @ 0x1803E12BC (Template_q.c)
 *     ?_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ @ 0x1803FE434 (-_EnsurePackageTilesFolder@CPackageInformation@@AEAAJXZ.c)
 *     ?FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z @ 0x18058D404 (-FileEnumerator@@YAJPEBG0_N1P6AJPEAX0K@Z2@Z.c)
 */

__int64 __fastcall CPackageInformation::LoadFromDisk(__int64 a1, const wchar_t *a2, __int64 a3, int a4)
{
  int v4; // ebp
  __int64 v7; // rcx
  __int64 v9; // rdx
  __int64 v10; // rcx
  unsigned __int64 v11; // r9
  __int64 v12; // rcx
  int v13; // ebx
  __int64 v14; // rdi
  bool v15; // r8
  int (*v16)(void *, const unsigned __int16 *, unsigned int); // [rsp+20h] [rbp-58h]
  PCWSTR pszPathIn; // [rsp+30h] [rbp-48h] BYREF
  __int64 v18; // [rsp+38h] [rbp-40h] BYREF
  int v19; // [rsp+40h] [rbp-38h]

  v4 = a3;
  *(_DWORD *)(a1 + 136) = a3 != 0;
  *(_DWORD *)(a1 + 140) = 4 - ((_DWORD)a3 != 2);
  if ( AreImmersiveShortcutsDisabled(a1, (__int64)a2, a3, a4) )
    return 0LL;
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_z(v7, &TileManagement_PackageInfo_LoadFromDisk_Start, a2);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(a1 + 64);
  v11 = -1LL;
  *(_QWORD *)(a1 + 72) = -1LL;
  *(_QWORD *)(a1 + 80) = -1LL;
  do
    ++v11;
  while ( a2[v11] );
  v13 = _AllocStringWorker<CTCoAllocPolicy>(v10, v9, a2, v11, (__int64)v16, (char **)(a1 + 64));
  if ( v13 >= 0 )
  {
    v13 = CPackageInformation::_EnsurePackageTilesFolder((CPackageInformation *)a1);
    if ( v13 >= 0 )
    {
      v18 = a1;
      v14 = *(_QWORD *)(a1 + 152);
      v19 = v4;
      (*(void (__fastcall **)(__int64, PCWSTR *))(*(_QWORD *)v14 + 32LL))(v14, &pszPathIn);
      v13 = FileEnumerator(
              pszPathIn,
              L"*.lnk",
              v15,
              0,
              (int (*)(void *, const unsigned __int16 *, unsigned int))CPackageInformation::_s_LoadFromDisk,
              &v18);
    }
  }
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    Template_q(v12, &TileManagement_PackageInfo_LoadFromDisk_Stop, v13);
  return (unsigned int)v13;
}
