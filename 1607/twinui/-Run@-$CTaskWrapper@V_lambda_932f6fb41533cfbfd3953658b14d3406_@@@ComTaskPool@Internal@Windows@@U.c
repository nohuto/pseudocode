/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_932f6fb41533cfbfd3953658b14d3406_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805ACDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1805AD8D0 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_932f6fb41533cfbfd3953658b14d3406_>::Run(
        __int64 a1)
{
  CScreenShooter::_SaveToFile(*(HBITMAP *)(a1 + 16), *(const unsigned __int16 **)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
