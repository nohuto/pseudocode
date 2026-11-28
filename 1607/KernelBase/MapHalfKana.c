/*
 * XREFs of MapHalfKana @ 0x180070234
 * Callers:
 *     MapKanaWidth @ 0x1800701BC (MapKanaWidth.c)
 * Callees:
 *     NormalizeWrapper @ 0x1800040D4 (NormalizeWrapper.c)
 *     SetLastError_0 @ 0x180017180 (SetLastError_0.c)
 *     GetHiragana @ 0x1800A8D74 (GetHiragana.c)
 *     GetKatakana @ 0x1800A8DA8 (GetKatakana.c)
 */

__int64 __fastcall MapHalfKana(unsigned __int16 *a1, int a2, WCHAR *a3, int a4, int a5)
{
  unsigned __int64 v5; // r15
  unsigned int v6; // esi
  WCHAR *v8; // rdi
  unsigned __int16 *v9; // rbx
  unsigned __int64 v10; // r12
  __int64 v11; // r10
  int v12; // r14d
  __int16 v13; // r8
  WCHAR v14; // cx
  __int64 v16; // rcx
  __int16 v17; // ax
  __int16 v18; // r9
  WCHAR v19; // [rsp+68h] [rbp+10h] BYREF
  WCHAR v20; // [rsp+78h] [rbp+20h] BYREF
  __int16 v21; // [rsp+7Ah] [rbp+22h]

  v5 = 0LL;
  v6 = 0;
  v8 = a3;
  v9 = a1;
  v10 = (unsigned __int64)&a1[a2];
  if ( a4 )
    v5 = (unsigned __int64)&a3[a4];
  if ( (unsigned __int64)a1 >= v10 )
    return v6;
  v11 = qword_1801F3388;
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
                   + 2LL
                   * ((v13 & 0xF)
                    + *(unsigned __int16 *)(v11
                                          + 2LL
                                          * (*(unsigned __int16 *)(v11 + 2LL * HIBYTE(v13)) + ((unsigned __int8)v13 >> 4)))));
    v19 = v14;
    if ( !v12 && v13 == v14 && (unsigned __int16)(v13 - 12449) <= 0x5Du )
      break;
LABEL_10:
    if ( a4 )
    {
      if ( (unsigned __int64)v8 >= v5 )
        goto LABEL_26;
      *v8++ = v14;
      v11 = qword_1801F3388;
    }
    ++v6;
    if ( (unsigned __int64)++v9 >= v10 )
      return v6;
  }
  if ( (unsigned int)NormalizeWrapper(2u, &v19, 1, &v20, 2) != 2 )
  {
    v14 = v19;
    v11 = qword_1801F3388;
    goto LABEL_10;
  }
  if ( !a4 )
  {
    v14 = v19;
    v11 = qword_1801F3388;
    goto LABEL_24;
  }
  if ( (unsigned __int64)v8 < v5 )
  {
    v18 = v21;
    *v8 = v20
        + *(_WORD *)(qword_1801F3388
                   + 2LL
                   * ((v20 & 0xF)
                    + *(unsigned __int16 *)(qword_1801F3388
                                          + 2LL
                                          * (((unsigned __int8)v20 >> 4)
                                           + *(unsigned __int16 *)(qword_1801F3388 + 2LL * HIBYTE(v20))))));
    v11 = qword_1801F3388;
    ++v8;
    v14 = v18
        + *(_WORD *)(qword_1801F3388
                   + 2LL
                   * ((v18 & 0xF)
                    + *(unsigned __int16 *)(qword_1801F3388
                                          + 2LL
                                          * (*(unsigned __int16 *)(qword_1801F3388 + 2LL * HIBYTE(v18))
                                           + ((unsigned __int8)v18 >> 4)))));
    v19 = v14;
LABEL_24:
    ++v6;
    goto LABEL_10;
  }
LABEL_26:
  SetLastError_0(0x7Au);
  return 0LL;
}
