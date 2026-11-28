/*
 * XREFs of sub_18020D8B0 @ 0x18020D8B0
 * Callers:
 *     sub_18015CAB0 @ 0x18015CAB0 (sub_18015CAB0.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18020D8B0(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.System.FolderLauncherOptions", 0x24u, a2);
}
