/*
 * XREFs of ?MoveElementTo@CSFStorage@@UEAAJPEBGPEAUIStorage@@0K@Z @ 0x180467870
 * Callers:
 *     <none>
 * Callees:
 *     ?StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z @ 0x180467CA4 (-StgMoveElementTo@@YAJPEAUIShellFolder@@PEAUIStorage@@PEBG12K@Z.c)
 */

__int64 __fastcall CSFStorage::MoveElementTo(
        unsigned __int64 this,
        const unsigned __int16 *a2,
        struct IStorage *a3,
        const unsigned __int16 *a4,
        BOOL a5)
{
  return StgMoveElementTo(
           (struct IShellFolder *)(this - 8),
           (struct IStorage *)(this & -(__int64)(this != 8)),
           a2,
           a3,
           a4,
           a5);
}
