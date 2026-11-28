/*
 * XREFs of ?UseSingleItem@CFolderThumbnail@@AEAA_NXZ @ 0x180465F78
 * Callers:
 *     ?Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z @ 0x180465550 (-Extract@CFolderThumbnail@@UEAAJPEAPEAUHBITMAP__@@@Z.c)
 *     ?NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z @ 0x180465CF0 (-NoThumbnail@CFolderThumbnail@@AEAA_NPEBUtagSIZE@@PEBG_N@Z.c)
 *     ?_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z @ 0x180467298 (-_UseItem@CFolderThumbnail@@AEAA_NPEAUIShellFolder@@PEFBU_ITEMID_CHILD@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFolderThumbnail::UseSingleItem(CFolderThumbnail *this)
{
  int v1; // edx
  __int64 result; // rax

  v1 = *((_DWORD *)this + 36);
  result = 1LL;
  if ( (v1 & 1) == 0 || (v1 & 0x60) == 0 )
    return 0LL;
  return result;
}
