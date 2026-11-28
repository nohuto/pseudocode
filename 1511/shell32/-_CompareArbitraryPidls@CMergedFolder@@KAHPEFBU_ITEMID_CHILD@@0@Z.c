/*
 * XREFs of ?_CompareArbitraryPidls@CMergedFolder@@KAHPEFBU_ITEMID_CHILD@@0@Z @ 0x1802F4A18
 * Callers:
 *     ?_Compare@CMergedFolder@@CAHPEBX0_J@Z @ 0x1802F4970 (-_Compare@CMergedFolder@@CAHPEBX0_J@Z.c)
 *     ?_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z @ 0x1802F4A70 (-_CompareSingleLevelIDs@CMergedFolder@@IEAAJ_JPEFBU_ITEMID_CHILD@@1@Z.c)
 * Callees:
 *     ILGetSizeAndDepth @ 0x18010A2A0 (ILGetSizeAndDepth.c)
 *     memcmp_0 @ 0x1801752FA (memcmp_0.c)
 */

int __fastcall CMergedFolder::_CompareArbitraryPidls(
        const struct _ITEMID_CHILD *Buf1,
        const struct _ITEMID_CHILD *Buf2)
{
  size_t v4; // rbx
  _DWORD *v5; // rdx
  unsigned int v6; // eax

  v4 = (unsigned int)ILGetSizeAndDepth(Buf1, 0LL);
  v6 = ILGetSizeAndDepth(Buf2, v5);
  if ( (_DWORD)v4 == v6 )
    return memcmp_0(Buf1, Buf2, v4);
  else
    return (unsigned int)v4 < v6 ? 1 : -1;
}
