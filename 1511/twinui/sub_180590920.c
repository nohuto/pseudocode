/*
 * XREFs of sub_180590920 @ 0x180590920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180590920(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString(
           (PCNZWCH)L"Windows.ApplicationModel.Contacts.Internal.ContactServiceDescription",
           0x44u,
           a2);
}
