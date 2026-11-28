/*
 * XREFs of ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x1803FC930
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x1803FBB30 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x1803FC388 (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x1803FDAAC (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CFolderThumbnail::UseSingleItem(CFolderThumbnail *this)
{
  int v1; // edx
  bool result; // al

  v1 = *((_DWORD *)this + 36);
  result = 1;
  if ( (v1 & 1) == 0 || (v1 & 0x60) == 0 )
    return 0;
  return result;
}
