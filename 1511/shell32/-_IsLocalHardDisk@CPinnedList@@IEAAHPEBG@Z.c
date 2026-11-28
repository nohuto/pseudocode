/*
 * XREFs of ?_IsLocalHardDisk@CPinnedList@@IEAAHPEBG@Z @ 0x1804877EC
 * Callers:
 *     ?_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z @ 0x1803B0DC8 (-_GetApplication@CTaskbandPin@@IEAAJPEAUIApplicationResolver@@PEBGPEAPEAUIShellItem@@PEAPEAG3@Z.c)
 *     ?v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x1803B1700 (-v_IsAcceptableTarget@CTaskbandPin@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFL.c)
 *     ?v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLAG@@PEAPEAUIShellItem@@PEAPEAG43@Z @ 0x180487FF0 (-v_IsAcceptableTarget@CPinnedList@@MEAAHPEBU_ITEMIDLIST_ABSOLUTE@@PEAUIShellLinkW@@W4PINNABLEFLA.c)
 * Callees:
 *     DriveType @ 0x180152880 (DriveType.c)
 *     sub_180487748 @ 0x180487748 (sub_180487748.c)
 */

__int64 __fastcall CPinnedList::_IsLocalHardDisk(CPinnedList *this, const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  int DriveNumberW; // eax

  v3 = 1;
  DriveNumberW = PathGetDriveNumberW(a2);
  if ( DriveNumberW < 0 || DriveType(DriveNumberW) != 3 )
    return (unsigned int)sub_180487748(a2);
  return v3;
}
