/*
 * XREFs of sub_18026FC80 @ 0x18026FC80
 * Callers:
 *     sub_18015F820 @ 0x18015F820 (sub_18015F820.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18026FC80(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.Foundation.Collections.IVectorView`1<Windows.ApplicationModel.Contacts.Internal.IContactActionControlItem>",
           0x72u,
           a2);
}
