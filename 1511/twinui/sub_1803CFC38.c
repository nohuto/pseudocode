/*
 * XREFs of sub_1803CFC38 @ 0x1803CFC38
 * Callers:
 *     sub_1803D1488 @ 0x1803D1488 (sub_1803D1488.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803CFB48 @ 0x1803CFB48 (sub_1803CFB48.c)
 */

__int64 __fastcall sub_1803CFC38(__int64 a1, __int64 *a2, __int64 a3, _QWORD *a4)
{
  _QWORD *v7; // rbx
  __int64 v8; // r9

  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v7 )
  {
    *v7 = off_180681CA8;
    v7[1] = *a4;
    v7[2] = a4[1];
    sub_180007414(v7 + 2);
  }
  else
  {
    v7 = 0LL;
  }
  return sub_1803CFB48(
           a2,
           a1,
           (__int64)L"Windows.Foundation.IAsyncOperation`1<Windows.ApplicationModel.Background.BackgroundAccessStatus>",
           v8,
           (__int64)v7);
}
