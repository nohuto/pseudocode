/*
 * XREFs of ?_ShouldAttemptHardLink@CFSTransfer@@AEAA_NPEAUIShellItem@@KK@Z @ 0x18043F3C8
 * Callers:
 *     ?CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z @ 0x180436C80 (-CopyItem@CFSTransfer@@UEAAJPEAUIShellItem@@0PEBGKW4COPY_ITEM_FLAGS@@PEAPEAU2@@Z.c)
 * Callees:
 *     ?CanDeletePath@@YAJPEBG@Z @ 0x1804367E8 (-CanDeletePath@@YAJPEBG@Z.c)
 *     ?_ShouldExcludeFileFromHardLink@@YAHPEBG@Z @ 0x18043F420 (-_ShouldExcludeFileFromHardLink@@YAHPEBG@Z.c)
 */

char __fastcall CFSTransfer::_ShouldAttemptHardLink(
        const unsigned __int16 **this,
        struct IShellItem *a2,
        char a3,
        __int16 a4)
{
  char v4; // bl

  v4 = 0;
  if ( (a3 & 0x10) == 0 && (a4 & 0x100) != 0 && (int)CanDeletePath(this[23]) >= 0 )
    return (unsigned int)_ShouldExcludeFileFromHardLink(this[23]) == 0;
  return v4;
}
