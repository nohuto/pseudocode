/*
 * XREFs of sub_180025080 @ 0x180025080
 * Callers:
 *     sub_180026F90 @ 0x180026F90 (sub_180026F90.c)
 * Callees:
 *     sub_180135968 @ 0x180135968 (sub_180135968.c)
 */

__int64 __fastcall sub_180025080(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = sub_180135968(
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                           L"InvokableTaskbarHoverDismissPct");
  result = sub_180135968(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
             L"InvokableTaskbarHoverDismissTime");
  *(_DWORD *)(a1 + 60) = result;
  return result;
}
