/*
 * XREFs of sub_180595B60 @ 0x180595B60
 * Callers:
 *     sub_1805CA1A0 @ 0x1805CA1A0 (sub_1805CA1A0.c)
 * Callees:
 *     <none>
 */

HSTRING *__fastcall sub_180595B60(HSTRING *string)
{
  if ( WindowsCreateStringReference(
         L"Windows.Storage.Streams.RandomAccessStreamReference",
         0x33u,
         (HSTRING_HEADER *)(string + 1),
         string) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  return string;
}
