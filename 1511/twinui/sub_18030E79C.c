/*
 * XREFs of sub_18030E79C @ 0x18030E79C
 * Callers:
 *     sub_18031A6D0 @ 0x18031A6D0 (sub_18031A6D0.c)
 *     sub_18031B784 @ 0x18031B784 (sub_18031B784.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall sub_18030E79C(__int64 a1)
{
  UINT v1; // eax

  v1 = dword_180761C30;
  if ( !dword_180761C30 )
  {
    v1 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
    dword_180761C30 = v1;
  }
  return PostMessageW(*(HWND *)(a1 + 1008), v1, 0x20uLL, 0LL);
}
