/*
 * XREFs of GetMBCompSB @ 0x1800BE210
 * Callers:
 *     GetMBDefaultComp @ 0x1800BE358 (GetMBDefaultComp.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetMBCompSB(
        _QWORD *a1,
        int a2,
        _WORD *a3,
        char *a4,
        unsigned __int64 a5,
        int a6,
        __int16 a7,
        _DWORD *a8,
        _DWORD *a9)
{
  unsigned int v9; // ebx
  __int64 v12; // rcx
  __int16 v13; // r8
  char v14; // dl

  v9 = 0;
  *a9 = 0;
  if ( (a2 & 0x50) != 0
    && (*(_WORD *)(qword_180233750
                 + 6LL
                 * *(unsigned __int8 *)((*(_BYTE *)a3 & 0xF)
                                      + (unsigned int)*(unsigned __int16 *)(qword_180233758
                                                                          + 2
                                                                          * (((unsigned __int64)*(unsigned __int8 *)a3 >> 4)
                                                                           + ((unsigned __int64)*(unsigned __int16 *)(qword_180233758 + 2LL * (unsigned __int8)HIBYTE(*a3)) >> 1)))
                                      + qword_180233758)
                 + 4) & 0x8001) == 1 )
  {
    if ( (a2 & 0x10) != 0 )
      return 0LL;
    if ( a6 >= 1 && a2 >= 0 )
      --a4;
    if ( (unsigned __int64)a4 >= a5 )
    {
LABEL_9:
      *a9 = 1;
      return 0LL;
    }
    LOBYTE(v9) = a6 < 1;
    *a8 = 1;
    *a4 = a7;
    return v9;
  }
  else
  {
    if ( (unsigned __int64)a4 >= a5 )
      goto LABEL_9;
    *a4 = *(_BYTE *)((unsigned __int16)*a3 + a1[7]);
    if ( (a2 & 0x400) != 0 )
    {
      _mm_lfence();
      if ( *(_WORD *)(a1[3] + 2LL * (unsigned __int8)*a4) != *a3 )
        *a4 = *(_BYTE *)(a1[2] + 4LL);
    }
    v12 = a1[2];
    v13 = *(_WORD *)(v12 + 4);
    if ( *a4 == (_BYTE)v13 && *a3 != *(_WORD *)(v12 + 8) )
    {
      *a8 = 1;
      v14 = *a4;
      if ( v13 != a7 )
        v14 = a7;
      *a4 = v14;
    }
    return 1LL;
  }
}
