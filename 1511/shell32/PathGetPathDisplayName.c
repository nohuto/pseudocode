/*
 * XREFs of PathGetPathDisplayName @ 0x1802831D0
 * Callers:
 *     ?GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x1801646F0 (-GetDisplayNameOf@CNetFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z @ 0x180464870 (-_GetDisplayName@CMtPtRemote@@AEAAJPEAGK@Z.c)
 *     ?IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z @ 0x18057C994 (-IShellItem2_GetInfoTip@@YAJPEAUIShellItem2@@PEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     PathGetPathDisplayNameAlloc @ 0x180283238 (PathGetPathDisplayNameAlloc.c)
 */

__int64 __fastcall PathGetPathDisplayName(__int64 a1, char *a2, unsigned int a3)
{
  int PathDisplayNameAlloc; // ebx
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  *(_WORD *)a2 = 0;
  PathDisplayNameAlloc = PathGetPathDisplayNameAlloc(a1, &pv);
  if ( PathDisplayNameAlloc >= 0 )
  {
    PathDisplayNameAlloc = StringCchCopyW(a2, a3, (char *)pv);
    CoTaskMemFree(pv);
  }
  return (unsigned int)PathDisplayNameAlloc;
}
