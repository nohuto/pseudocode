/*
 * XREFs of FoldDigits @ 0x1800B8FCC
 * Callers:
 *     FoldStringW @ 0x180003C90 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800B9298 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(unsigned __int16 *a1, int a2, __int64 a3, int a4)
{
  int v4; // r10d
  __int64 v5; // rbp
  int v7; // r11d
  unsigned __int16 *v8; // rbx
  DWORD v10; // ecx
  unsigned int v11; // edi
  unsigned __int16 *v12; // r14
  __int64 i; // r9
  unsigned __int16 v14; // r8
  unsigned __int16 v15; // dx
  __int64 v16; // rdx
  bool v17; // cc
  unsigned __int16 AsciiDigit; // ax

  v4 = 0;
  v5 = a4;
  v7 = a2;
  v8 = a1;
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
    v12 = a1 + 1;
    for ( i = 0LL; ; ++i )
    {
      if ( i >= v5 )
        return v11;
      v14 = *v8;
      if ( (unsigned __int16)(*v8 + 9216) <= 0x3FFu )
        goto LABEL_28;
      if ( (unsigned __int16)(v14 + 10240) > 0x3FFu )
      {
        v16 = v14;
        goto LABEL_30;
      }
      if ( v4 >= v7 + 1 || (v15 = *v12, (unsigned __int16)(*v12 + 9216) > 0x3FFu) )
      {
LABEL_28:
        *(_WORD *)(a3 + 2 * i) = v14;
        goto LABEL_32;
      }
      if ( v14 == 55296 )
        break;
      if ( v14 == 55297 )
      {
        v17 = (unsigned __int16)(v15 + 9056) <= 9u;
LABEL_24:
        if ( !v17 )
          goto LABEL_25;
        goto LABEL_19;
      }
      if ( v14 != 55349 || v15 < 0xDFCEu )
      {
LABEL_25:
        *(_WORD *)(a3 + 2 * i) = v14;
        if ( v4 + 1 >= v7 || (int)(v11 + 1) >= (int)v5 )
          goto LABEL_32;
        ++v8;
        ++v12;
        ++v11;
        ++v4;
        ++i;
        AsciiDigit = *v8;
        goto LABEL_31;
      }
LABEL_19:
      if ( v4 + 1 < v7 )
      {
        ++v12;
        v16 = *++v8;
LABEL_30:
        AsciiDigit = GetAsciiDigit(qword_18021A520, v16);
LABEL_31:
        *(_WORD *)(a3 + 2 * i) = AsciiDigit;
      }
LABEL_32:
      ++v4;
      ++v12;
      ++v8;
      ++v11;
      if ( v4 >= v7 )
        return v11;
    }
    if ( (unsigned __int16)(v15 + 8953) <= 8u )
      goto LABEL_19;
    v17 = (unsigned __int16)(v15 + 8416) <= 1u;
    goto LABEL_24;
  }
  return v11;
}
