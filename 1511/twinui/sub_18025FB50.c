/*
 * XREFs of sub_18025FB50 @ 0x18025FB50
 * Callers:
 *     sub_18015E780 @ 0x18015E780 (sub_18015E780.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025FB50(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.Internal.ContactUIHelper", 0x3Au, a2);
}
