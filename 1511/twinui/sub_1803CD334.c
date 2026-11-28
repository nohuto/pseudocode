/*
 * XREFs of sub_1803CD334 @ 0x1803CD334
 * Callers:
 *     sub_1803CE210 @ 0x1803CE210 (sub_1803CE210.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803CD510 @ 0x1803CD510 (sub_1803CD510.c)
 *     sub_1803CEE68 @ 0x1803CEE68 (sub_1803CEE68.c)
 */

__int64 __fastcall sub_1803CD334(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  __int64 v11; // [rsp+20h] [rbp-18h]
  int v12; // [rsp+50h] [rbp+18h] BYREF

  v4 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
  if ( v4 )
  {
    v4[2] = 0;
    *(_QWORD *)v4 = off_18061E500;
    *((_QWORD *)v4 + 2) = 0LL;
    *((_QWORD *)v4 + 3) = 0LL;
  }
  else
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    StringRawBuffer = WindowsGetStringRawBuffer(*(HSTRING *)(a1[1] + 8LL), 0LL);
    v9 = -1LL;
    *((_QWORD *)v4 + 2) = *a1;
    do
      ++v9;
    while ( StringRawBuffer[v9] );
    v5 = sub_1800B2050(v7, v6, StringRawBuffer, v9, v11, (_QWORD *)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = sub_1803CEE68(v4, &v12);
      if ( v5 >= 0 )
        *(_DWORD *)(a2 + 16) = v12;
    }
    sub_1803CD510(v4, 1LL);
  }
  else
  {
    v5 = -2147024882;
  }
  return sub_1803CDCF0(a2, (unsigned int)v5);
}
