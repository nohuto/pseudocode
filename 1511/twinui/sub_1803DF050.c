/*
 * XREFs of sub_1803DF050 @ 0x1803DF050
 * Callers:
 *     sub_180166410 @ 0x180166410 (sub_180166410.c)
 *     sub_180166420 @ 0x180166420 (sub_180166420.c)
 *     sub_180166430 @ 0x180166430 (sub_180166430.c)
 *     sub_180166440 @ 0x180166440 (sub_180166440.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_1803DF050(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Internal.Shell.ModalExperience.ModalExperienceOptions", 0x3Du, a2);
}
