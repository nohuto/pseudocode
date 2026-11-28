/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x18026BAE8
 * Callers:
 *     ?IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z @ 0x180172520 (-IsCDInLiveFileSystemMode@CFSFolder@@UEAAJPEAH@Z.c)
 *     SHELL32_CDBurn_IsLiveFS @ 0x18030C4E0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x180382014 (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x18012D7A8 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x18026BB44 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(unsigned int a1, int *a2)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, v3) >= 0 )
    CDBurn_IsLiveFS(v3, a2);
}
