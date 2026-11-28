/*
 * XREFs of MapKanaWidth @ 0x18006FC34
 * Callers:
 *     MapChineseJapanese @ 0x18006FBAC (MapChineseJapanese.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     MapHalfKana @ 0x18006FCA8 (MapHalfKana.c)
 *     MapFullKana @ 0x18006FDA8 (MapFullKana.c)
 *     GetHiragana @ 0x1800BB2E0 (GetHiragana.c)
 *     GetKatakana @ 0x1800BB30C (GetKatakana.c)
 */

__int64 __fastcall MapKanaWidth(int a1, __int64 a2, int a3, _WORD *a4, int a5)
{
  unsigned int v5; // r11d
  _WORD *v6; // r10
  DWORD v8; // ecx
  __int64 v9; // rbx
  __int16 Hiragana; // ax
  _WORD *v11; // r10
  __int64 v12; // r8
  __int64 v13; // rbx
  __int16 Katakana; // ax
  _WORD *v15; // r10
  __int64 v16; // r8

  v5 = a3;
  v6 = a4;
  if ( a1 != 0x100000 )
  {
    if ( a1 == 0x400000 )
      return MapHalfKana(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    if ( a1 == 0x800000 )
      return MapFullKana(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    if ( a1 != 0x200000 )
    {
      if ( a1 != 5242880 && a1 != 6291456 )
      {
        if ( a1 == 9437184 || a1 == 10485760 )
          return MapFullKana(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
        v8 = 1004;
        goto LABEL_15;
      }
      return MapHalfKana(a2, a3, (_DWORD)a4, a5, a1 & 0x300000);
    }
  }
  if ( a5 )
  {
    if ( a3 > a5 )
    {
      v8 = 122;
LABEL_15:
      SetLastError_0(v8);
      return 0LL;
    }
    if ( a1 == 0x100000 )
    {
      if ( a3 > 0 )
      {
        v9 = a2 - (_QWORD)a4;
        do
        {
          Hiragana = GetHiragana(*(unsigned __int16 *)((char *)v6 + v9));
          *v11 = Hiragana;
          v6 = v11 + 1;
        }
        while ( v12 != 1 );
      }
    }
    else if ( a3 > 0 )
    {
      v13 = a2 - (_QWORD)a4;
      do
      {
        Katakana = GetKatakana(*(unsigned __int16 *)((char *)v6 + v13));
        *v15 = Katakana;
        v6 = v15 + 1;
      }
      while ( v16 != 1 );
    }
  }
  return v5;
}
