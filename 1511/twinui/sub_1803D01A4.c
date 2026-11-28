/*
 * XREFs of sub_1803D01A4 @ 0x1803D01A4
 * Callers:
 *     sub_1803D1080 @ 0x1803D1080 (sub_1803D1080.c)
 * Callees:
 *     sub_1800B2050 @ 0x1800B2050 (sub_1800B2050.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_1800E4BD8 @ 0x1800E4BD8 (sub_1800E4BD8.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1803CD510 @ 0x1803CD510 (sub_1803CD510.c)
 *     sub_1803CDCF0 @ 0x1803CDCF0 (sub_1803CDCF0.c)
 *     sub_1803CE99C @ 0x1803CE99C (sub_1803CE99C.c)
 */

__int64 __fastcall sub_1803D01A4(_QWORD *a1, __int64 a2)
{
  _DWORD *v4; // rbx
  int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rcx
  const WCHAR *StringRawBuffer; // r8
  unsigned __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // [rsp+20h] [rbp-18h]
  int v14; // [rsp+50h] [rbp+18h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B7D0);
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
    v5 = sub_1800B2050(v7, v6, StringRawBuffer, v9, v13, (_QWORD *)v4 + 3);
    if ( v5 >= 0 )
    {
      v5 = sub_1803CE99C((__int64)v4, &v14);
      if ( v5 >= 0 )
        *(_DWORD *)(a2 + 16) = v14;
    }
    sub_1803CD510((LPVOID *)v4, 1);
  }
  else
  {
    v5 = -2147024882;
  }
  v10 = sub_1803CDCF0((_QWORD *)a2, v5);
  v11 = v10;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BD8(RegHandle, &stru_18065B650, v10);
  return v11;
}
