/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::Run @ 0x1804E0050
 * Callers:
 *     <none>
 * Callees:
 *     ?_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z @ 0x1804E0A30 (-_SaveToFile@CScreenShooter@@CAJPEAUHBITMAP__@@PEBG@Z.c)
 */

BOOL __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_932f6fb41533cfbfd3953658b14d3406___::Run(
        __int64 a1)
{
  CScreenShooter::_SaveToFile(*(HBITMAP__ **)(a1 + 16), *(const wchar_t **)(a1 + 24));
  return DeleteObject(*(HGDIOBJ *)(a1 + 16));
}
