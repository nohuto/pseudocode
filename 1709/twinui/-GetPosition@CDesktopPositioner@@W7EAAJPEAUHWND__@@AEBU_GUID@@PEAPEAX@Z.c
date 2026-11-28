/*
 * XREFs of ?GetPosition@CDesktopPositioner@@W7EAAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x18010C420
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDesktopPositioner::GetPosition(__int64 a1, HWND a2, const _GUID *a3, Microsoft::WRL::FtmBase **a4)
{
  return CDesktopPositioner::GetPosition((CDesktopPositioner *)(a1 - 8), a2, a3, a4);
}
