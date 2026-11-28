/*
 * XREFs of sub_18025FB10 @ 0x18025FB10
 * Callers:
 *     sub_18015E760 @ 0x18015E760 (sub_18015E760.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025FB10(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Internal.IContactDisplayInformation>",
           0x73u,
           a2);
}
