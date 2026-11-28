/*
 * XREFs of sub_1804744BC @ 0x1804744BC
 * Callers:
 *     sub_18046C2B0 @ 0x18046C2B0 (sub_18046C2B0.c)
 *     sub_18046C560 @ 0x18046C560 (sub_18046C560.c)
 * Callees:
 *     sub_180049F70 @ 0x180049F70 (sub_180049F70.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5B48 @ 0x1800C5B48 (sub_1800C5B48.c)
 *     sub_180264E88 @ 0x180264E88 (sub_180264E88.c)
 *     sub_1804749A4 @ 0x1804749A4 (sub_1804749A4.c)
 *     sub_180474B74 @ 0x180474B74 (sub_180474B74.c)
 *     sub_180547BE4 @ 0x180547BE4 (sub_180547BE4.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804744BC(__int64 a1, __int64 a2, int a3)
{
  int v6; // ebx
  void **v7; // r14
  unsigned __int64 v8; // rdi
  unsigned __int64 v9; // r14
  BOOL v10; // edi
  const WCHAR *v11; // rbx
  __int64 v12; // r9
  __int64 v13; // rdx
  __int64 v15[3]; // [rsp+28h] [rbp-18h] BYREF
  HLOCAL hMem; // [rsp+70h] [rbp+30h] BYREF

  if ( !*(_QWORD *)(a1 + 208) || !*(_QWORD *)(a1 + 240) )
    return (unsigned int)-2147467259;
  v6 = 0;
  v7 = (void **)(a1 + 256);
  sub_180049F70(a1 + 256);
  *(_BYTE *)(a1 + 280) = 0;
  if ( a3 == 2 )
  {
    v13 = 0LL;
    goto LABEL_20;
  }
  *(_DWORD *)(a1 + 248) = a3;
  v8 = -1LL;
  v6 = sub_180264E88(v7, a2, 0xFFFFFFFFFFFFFFFFuLL);
  if ( v6 >= 0 )
  {
    memset(v15, 0, sizeof(v15));
    do
      ++v8;
    while ( *(_WORD *)(a2 + 2 * v8) );
    v9 = 0LL;
    do
    {
      if ( v9 >= v8 )
        break;
      v6 = sub_1800C5B48(v15, L"%c ", *(unsigned __int16 *)(a2 + 2 * v9++));
    }
    while ( v6 >= 0 );
    if ( v6 >= 0 )
    {
      v10 = *(_DWORD *)(a1 + 248) != 0;
      hMem = 0LL;
      v11 = &pszDefault;
      if ( v15[0] )
        v11 = (const WCHAR *)v15[0];
      LocalFree(0LL);
      v6 = sub_180547BE4(&hMem, (unsigned int)(v10 + 1052), v11, v12);
      if ( v6 >= 0 )
      {
        v6 = DirectUI::Element::SetContentString(*(DirectUI::Element **)(a1 + 240), (const unsigned __int16 *)hMem);
        if ( v6 >= 0 )
          *(_BYTE *)(a1 + 280) = 1;
      }
      LocalFree(hMem);
    }
    sub_1800C57DC((__int64)v15);
  }
  LOBYTE(hMem) = 0;
  if ( (int)sub_1804749A4(a1, &hMem) >= 0 )
  {
    LOBYTE(v13) = (_BYTE)hMem;
LABEL_20:
    sub_180474B74(a1, v13);
  }
  return (unsigned int)v6;
}
