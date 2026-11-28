/*
 * XREFs of sub_18025DC60 @ 0x18025DC60
 * Callers:
 *     sub_18015E610 @ 0x18015E610 (sub_18015E610.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_18025DC60(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.ApplicationModel.Contacts.ContactCardDelayedDataLoader", 0x3Eu, a2);
}
