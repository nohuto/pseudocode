/*
 * XREFs of ?CDBurn_IsLiveFS@@YAXHPEAH@Z @ 0x1801AA410
 * Callers:
 *     SHELL32_CDBurn_IsLiveFS @ 0x18025D7C0 (SHELL32_CDBurn_IsLiveFS.c)
 *     ?OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z @ 0x1802EA9FC (-OnFSNotify@CCDBurnFolderViewCB@@AEAAJKPEAPEBU_ITEMIDLIST_ABSOLUTE@@J@Z.c)
 * Callees:
 *     ?_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z @ 0x1800EED14 (-_GetVolumeNameForDriveIndex@@YAJHPEAGI@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?CDBurn_IsLiveFS@@YAXPEBGPEAH@Z @ 0x1801AA468 (-CDBurn_IsLiveFS@@YAXPEBGPEAH@Z.c)
 */

void __fastcall CDBurn_IsLiveFS(int a1, int *a2)
{
  unsigned __int16 v3[264]; // [rsp+20h] [rbp-228h] BYREF

  *a2 = 0;
  if ( (int)_GetVolumeNameForDriveIndex(a1, v3) >= 0 )
    CDBurn_IsLiveFS(v3, a2);
}
