/*
 * XREFs of FoldDigits @ 0x1800BB6E8
 * Callers:
 *     FoldStringW @ 0x180077080 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x18003A500 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800BB9E8 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(__int64 a1, int a2, __int64 a3, int a4)
{
  int v4; // r10d
  __int64 v5; // rbp
  int v7; // r11d
  DWORD v10; // ecx
  unsigned int v11; // edi
  unsigned __int16 *v12; // r15
  __int64 v13; // rbx
  __int64 v14; // rsi
  __int64 v15; // rdx
  unsigned __int16 v16; // r8
  __int16 AsciiDigit; // ax
  bool v18; // cc

  v4 = 0;
  v5 = a4;
  v7 = a2;
  if ( a4 <= 0 )
    return (unsigned int)a2;
  if ( a2 < 0 )
  {
    v10 = 87;
LABEL_5:
    SetLastError_0(v10);
    return 0LL;
  }
  if ( a2 > a4 )
  {
    v10 = 122;
    goto LABEL_5;
  }
  v11 = 0;
  if ( a2 > 0 )
  {
    v12 = (unsigned __int16 *)(a1 + 2);
    v13 = 0LL;
    v14 = 0LL;
    while ( 1 )
    {
      if ( v13 >= v5 )
        return v11;
      v15 = *(unsigned __int16 *)(a1 + 2 * v14);
      if ( (unsigned __int16)(v15 + 9216) <= 0x3FFu )
      {
LABEL_32:
        *(_WORD *)(a3 + 2 * v13) = v15;
        goto LABEL_23;
      }
      if ( (unsigned __int16)(v15 + 10240) > 0x3FFu )
        goto LABEL_21;
      if ( v4 >= v7 + 1 )
        goto LABEL_32;
      v16 = *v12;
      if ( (unsigned __int16)(*v12 + 9216) > 0x3FFu )
        goto LABEL_32;
      if ( (unsigned __int16)v15 == 55296 )
        break;
      if ( (unsigned __int16)v15 == 55297 )
      {
        v18 = (unsigned __int16)(v16 + 9056) <= 9u;
LABEL_28:
        if ( !v18 )
          goto LABEL_29;
        goto LABEL_19;
      }
      if ( (unsigned __int16)v15 != 55349 || v16 < 0xDFCEu )
      {
LABEL_29:
        *(_WORD *)(a3 + 2 * v13) = v15;
        if ( v4 + 1 >= v7 || (int)(v11 + 1) >= (int)v5 )
          goto LABEL_23;
        ++v12;
        ++v11;
        AsciiDigit = *(_WORD *)(a1 + 2 * (v14 + 1));
        ++v13;
        ++v4;
        ++v14;
        goto LABEL_22;
      }
LABEL_19:
      if ( v4 + 1 < v7 )
      {
        ++v14;
        ++v12;
        v15 = v16;
LABEL_21:
        AsciiDigit = GetAsciiDigit(qword_180233760, v15);
LABEL_22:
        *(_WORD *)(a3 + 2 * v13) = AsciiDigit;
      }
LABEL_23:
      ++v12;
      ++v4;
      ++v14;
      ++v11;
      ++v13;
      if ( v4 >= v7 )
        return v11;
    }
    if ( (unsigned __int16)(v16 + 8953) <= 8u )
      goto LABEL_19;
    v18 = (unsigned __int16)(v16 + 8416) <= 1u;
    goto LABEL_28;
  }
  return v11;
}
