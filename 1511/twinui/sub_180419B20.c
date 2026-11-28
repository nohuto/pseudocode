/*
 * XREFs of sub_180419B20 @ 0x180419B20
 * Callers:
 *     sub_180168100 @ 0x180168100 (sub_180168100.c)
 *     sub_180168110 @ 0x180168110 (sub_180168110.c)
 *     sub_180168120 @ 0x180168120 (sub_180168120.c)
 *     sub_180168130 @ 0x180168130 (sub_180168130.c)
 *     sub_180168140 @ 0x180168140 (sub_180168140.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall sub_180419B20(__int64 a1, HSTRING *a2)
{
  *a2 = 0LL;
  return WindowsCreateString((PCNZWCH)L"Windows.Storage.Streams.IRandomAccessStreamWithContentType", 0x3Au, a2);
}
