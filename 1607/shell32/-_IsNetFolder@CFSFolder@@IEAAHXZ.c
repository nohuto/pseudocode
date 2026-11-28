/*
 * XREFs of ?_IsNetFolder@CFSFolder@@IEAAHXZ @ 0x180173504
 * Callers:
 *     ?_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x18016D910 (-_FindDataFromName@CFSFolder@@IEAAJPEBGKHPEAUIBindCtx@@PEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ?_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z @ 0x18016DB20 (-_TrySimpleParse@CFSFolder@@IEAAJPEBGPEAUIBindCtx@@PEAPEAU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z @ 0x180172820 (-IsOfflineAndRemote@CFSFolder@@UEAAHPEFBUIDFOLDER@@@Z.c)
 *     ?_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z @ 0x1801734E4 (-_IsOfflineAndRemote@CFSFolder@@IEAA_NK@Z.c)
 *     ?_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x180173FE0 (-_BindHandler@CFSFolder@@IEAAJPEAUHWND__@@IPEBQEFBU_ITEMID_CHILD@@PEAUIBindCtx@@AEBU_GUID@@PEAPE.c)
 *     ?_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z @ 0x180175BE0 (-_GetCustomClass@CFileSysItemString@@IEAAJPEAPEAG@Z.c)
 *     ?_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180195D30 (-_GetPlaceholderStates@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT.c)
 *     ?_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18019D414 (-_BindToChild@CFSFolder@@IEAAJPEAUIBindCtx@@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@AEBU_GUID@@PEAPEA.c)
 *     ?_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PROVIDER_INFO_FLAGS@@PEAW4STORAGE_PROVIDER_PATH_COMPARE_FLAGS@@11PEAPEAUIStorageProviderHandlerPriv@@@Z @ 0x18019F398 (-_GetStorageProviderInfoFromChildId@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAPEAG1PEAW4STORAGE_PRO.c)
 *     ?s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x180442430 (-s_GetCustomIconManager@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPE.c)
 * Callees:
 *     ?_GetPath@CFSFolder@@IEAAJPEAGK@Z @ 0x18010B1E0 (-_GetPath@CFSFolder@@IEAAJPEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CFSFolder::_IsNetFolder(CFSFolder *this)
{
  unsigned int v1; // ebx
  bool v3; // zf
  int v4; // eax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v1 = 0;
  if ( !*((_DWORD *)this + 149) )
  {
    if ( (int)CFSFolder::_GetPath(this, pszPath) < 0 || (v3 = !PathIsNetworkPathW(pszPath), v4 = 1, v3) )
      v4 = 2;
    *((_DWORD *)this + 149) = v4;
  }
  LOBYTE(v1) = *((_DWORD *)this + 149) == 1;
  return v1;
}
