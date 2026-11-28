/*
 * XREFs of sub_180263550 @ 0x180263550
 * Callers:
 *     sub_18015EA00 @ 0x18015EA00 (sub_18015EA00.c)
 *     sub_18015EA10 @ 0x18015EA10 (sub_18015EA10.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180263550(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IObservableVector`1<Windows.ApplicationModel.Contacts.Internal.IConta"
                     "ctActionControl>",
           0x74u,
           a2);
}
