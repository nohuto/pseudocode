/*
 * XREFs of FoldDigits @ 0x1800A7B64
 * Callers:
 *     FoldStringW @ 0x1800019A0 (FoldStringW.c)
 * Callees:
 *     SetLastError_0 @ 0x1800173E0 (SetLastError_0.c)
 *     GetAsciiDigit @ 0x1800A7E78 (GetAsciiDigit.c)
 */

__int64 __fastcall FoldDigits(_WORD *a1, int a2, __int64 a3, int a4)
{
  int v4; // r11d
  __int64 v5; // r15
  _WORD *v8; // rsi
  DWORD v10; // ecx
  unsigned int v11; // r14d
  unsigned __int16 *v12; // r13
  __int64 v13; // r9
  int v14; // ebp
  __int64 v15; // rdi
  __int64 v16; // rax
  __int64 v17; // r8
  unsigned __int16 v18; // dx
  __int64 v19; // rdx
  bool v20; // cc
  __int16 AsciiDigit; // ax
  int v22; // [rsp+78h] [rbp+20h]

  v4 = 0;
  v5 = a4;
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
    v22 = 1;
    v13 = 1LL;
    v14 = 1;
    v15 = 0LL;
    v16 = v5;
    while ( 1 )
    {
      if ( v15 >= v16 )
        return v11;
      v17 = (unsigned __int16)*v8;
      if ( (unsigned __int16)(v17 + 9216) <= 0x3FFu )
        goto LABEL_28;
      if ( (unsigned __int16)(v17 + 10240) > 0x3FFu )
      {
        v19 = (unsigned __int16)v17;
        goto LABEL_30;
      }
      if ( v4 >= a2 + 1 || (v18 = *v12, (unsigned __int16)(*v12 + 9216) > 0x3FFu) )
      {
LABEL_28:
        *(_WORD *)(a3 + 2 * v15) = v17;
        goto LABEL_31;
      }
      if ( (unsigned __int16)v17 == 55296 )
        break;
      if ( (unsigned __int16)v17 == 55297 )
      {
        v20 = (unsigned __int16)(v18 + 9056) <= 9u;
LABEL_24:
        if ( !v20 )
          goto LABEL_25;
        goto LABEL_19;
      }
      if ( (unsigned __int16)v17 != 55349 || v18 < 0xDFCEu )
      {
LABEL_25:
        *(_WORD *)(a3 + 2 * v15) = v17;
        if ( v14 < a2 && (int)v13 < (int)v5 )
        {
          ++v8;
          ++v4;
          ++v14;
          ++v12;
          ++v11;
          LODWORD(v13) = v13 + 1;
          ++v15;
          *(_WORD *)(a3 + 2 * v15) = *v8;
        }
        goto LABEL_31;
      }
LABEL_19:
      if ( v14 < a2 )
      {
        ++v14;
        ++v12;
        v19 = (unsigned __int16)*++v8;
LABEL_30:
        AsciiDigit = GetAsciiDigit(qword_1801C2360, v19, v17, v13);
        LODWORD(v13) = v22;
        *(_WORD *)(a3 + 2 * v15) = AsciiDigit;
      }
LABEL_31:
      v13 = (unsigned int)(v13 + 1);
      ++v4;
      ++v14;
      v22 = v13;
      ++v12;
      ++v8;
      ++v11;
      ++v15;
      v16 = v5;
      if ( v4 >= a2 )
        return v11;
    }
    if ( (unsigned __int16)(v18 + 8953) <= 8u )
      goto LABEL_19;
    v20 = (unsigned __int16)(v18 + 8416) <= 1u;
    goto LABEL_24;
  }
  return v11;
}
