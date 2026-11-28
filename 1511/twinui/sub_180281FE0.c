/*
 * XREFs of sub_180281FE0 @ 0x180281FE0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180135968 @ 0x180135968 (sub_180135968.c)
 */

__int64 __fastcall sub_180281FE0(__int64 a1)
{
  __int64 result; // rax

  *(_DWORD *)(a1 + 56) = sub_180135968(
                           L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
                           L"InvokableTitleBarHoverDismissPct",
                           0xAu);
  result = sub_180135968(
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\EdgeUi",
             L"InvokableTitleBarHoverDismissTime",
             0x3E8u);
  *(_DWORD *)(a1 + 60) = result;
  return result;
}
