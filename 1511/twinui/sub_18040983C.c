/*
 * XREFs of sub_18040983C @ 0x18040983C
 * Callers:
 *     sub_180419B60 @ 0x180419B60 (sub_180419B60.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_180409494 @ 0x180409494 (sub_180409494.c)
 */

__int64 __fastcall sub_18040983C(__int64 a1, __int64 *a2)
{
  _QWORD *v4; // rax
  __int64 v5; // r9

  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
    *v4 = off_18061E5B0;
  return sub_180409494(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.Storage.Streams.IRandomAccessStreamWithContentType>",
           v5,
           (__int64)v4);
}
