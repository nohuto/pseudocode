/*
 * XREFs of MapHalfKana @ 0x18006FCA8
 * Callers:
 *     MapKanaWidth @ 0x18006FC34 (MapKanaWidth.c)
 * Callees:
 *     NormalizeWrapper @ 0x180003D60 (NormalizeWrapper.c)
 *     SetLastError_0 @ 0x180027E60 (SetLastError_0.c)
 *     GetHiragana @ 0x1800BB2E0 (GetHiragana.c)
 *     GetKatakana @ 0x1800BB30C (GetKatakana.c)
 */

__int64 __fastcall MapHalfKana(unsigned __int16 *a1, int a2, WCHAR *a3, int a4, int a5)
{
  unsigned __int64 v5; // r15
  unsigned int v6; // esi
  WCHAR *v8; // rdi
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // r9
  int v12; // r14d
  __int16 v13; // r8
  WCHAR v14; // ax
  __int64 v16; // rcx
  __int16 v17; // ax
  unsigned __int16 v18; // r8
  __int16 v19; // ax
  WCHAR v20; // [rsp+68h] [rbp+10h] BYREF
  WCHAR v21; // [rsp+78h] [rbp+20h] BYREF
  unsigned __int16 v22; // [rsp+7Ah] [rbp+22h]

  v5 = 0LL;
  v6 = 0;
  v8 = a3;
  v9 = a1;
  v10 = (unsigned __int64)&a1[a2];
  if ( a4 )
    v5 = (unsigned __int64)&a3[a4];
  if ( (unsigned __int64)a1 >= v10 )
    return v6;
  v11 = qword_18021A528;
  v12 = a5 & 0x100000;
  while ( 1 )
  {
    if ( a5 )
    {
      v16 = *v9;
      v17 = v12 ? GetHiragana(v16) : GetKatakana(v16);
      v13 = v17;
    }
    else
    {
      v13 = *v9;
    }
    v14 = v13
        + *(_WORD *)(v11
                   + 2
                   * ((v13 & 0xF)
                    + (unsigned __int64)*(unsigned __int16 *)(v11
                                                            + 2LL
                                                            * (((unsigned __int8)v13 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(v11
                                                                                                 + 2LL * HIBYTE(v13))))));
    v20 = v14;
    if ( !v12 && v13 == v14 && (unsigned __int16)(v13 - 12449) <= 0x5Du )
      break;
LABEL_10:
    if ( a4 )
    {
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_26;
      *v8++ = v14;
      v11 = qword_18021A528;
    }
    ++v6;
    if ( (unsigned __int64)++v9 >= v10 )
      return v6;
  }
  if ( (unsigned int)NormalizeWrapper(2u, &v20, 1, &v21, 2) != 2 )
  {
    v14 = v20;
    v11 = qword_18021A528;
    goto LABEL_10;
  }
  if ( !a4 )
  {
    v14 = v20;
    v11 = qword_18021A528;
    goto LABEL_24;
  }
  if ( (unsigned __int64)v8 < v5 )
  {
    v18 = v22;
    v19 = HIBYTE(v22);
    *v8++ = v21
          + *(_WORD *)(qword_18021A528
                     + 2
                     * ((v21 & 0xF)
                      + (unsigned __int64)*(unsigned __int16 *)(qword_18021A528
                                                              + 2LL
                                                              * (((unsigned __int8)v21 >> 4)
                                                               + (unsigned int)*(unsigned __int16 *)(qword_18021A528 + 2LL * HIBYTE(v21))))));
    v11 = qword_18021A528;
    v14 = v18
        + *(_WORD *)(qword_18021A528
                   + 2
                   * ((v18 & 0xF)
                    + (unsigned __int64)*(unsigned __int16 *)(qword_18021A528
                                                            + 2LL
                                                            * (((unsigned __int8)v18 >> 4)
                                                             + (unsigned int)*(unsigned __int16 *)(qword_18021A528
                                                                                                 + 2LL
                                                                                                 * (unsigned __int8)v19)))));
    v20 = v14;
LABEL_24:
    ++v6;
    goto LABEL_10;
  }
LABEL_26:
  SetLastError_0(0x7Au);
  return 0LL;
}
