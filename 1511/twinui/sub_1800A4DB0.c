/*
 * XREFs of sub_1800A4DB0 @ 0x1800A4DB0
 * Callers:
 *     sub_18000F700 @ 0x18000F700 (sub_18000F700.c)
 *     sub_18000FE70 @ 0x18000FE70 (sub_18000FE70.c)
 *     sub_1800100F0 @ 0x1800100F0 (sub_1800100F0.c)
 *     sub_180019F48 @ 0x180019F48 (sub_180019F48.c)
 *     sub_18001A034 @ 0x18001A034 (sub_18001A034.c)
 *     sub_18003AA70 @ 0x18003AA70 (sub_18003AA70.c)
 *     sub_18003AF80 @ 0x18003AF80 (sub_18003AF80.c)
 *     sub_18004C938 @ 0x18004C938 (sub_18004C938.c)
 *     sub_18004F704 @ 0x18004F704 (sub_18004F704.c)
 *     sub_1800A4ED8 @ 0x1800A4ED8 (sub_1800A4ED8.c)
 *     sub_1800AE6D0 @ 0x1800AE6D0 (sub_1800AE6D0.c)
 *     sub_1800AF01C @ 0x1800AF01C (sub_1800AF01C.c)
 *     sub_18010CF24 @ 0x18010CF24 (sub_18010CF24.c)
 *     sub_18010D4AC @ 0x18010D4AC (sub_18010D4AC.c)
 *     sub_18010D590 @ 0x18010D590 (sub_18010D590.c)
 *     sub_18010D660 @ 0x18010D660 (sub_18010D660.c)
 *     sub_18010DED0 @ 0x18010DED0 (sub_18010DED0.c)
 *     sub_18010E42C @ 0x18010E42C (sub_18010E42C.c)
 *     sub_180118FD8 @ 0x180118FD8 (sub_180118FD8.c)
 *     sub_180119350 @ 0x180119350 (sub_180119350.c)
 *     sub_18011AD04 @ 0x18011AD04 (sub_18011AD04.c)
 *     sub_1801441A4 @ 0x1801441A4 (sub_1801441A4.c)
 * Callees:
 *     sub_1801E4E20 @ 0x1801E4E20 (sub_1801E4E20.c)
 */

void __fastcall sub_1800A4DB0(__int64 a1)
{
  __int64 v2; // rsi
  DWORD CurrentThreadId; // ebx
  unsigned __int64 v4; // r8
  _DWORD *v5; // rcx
  signed __int64 *v6; // rsi
  signed __int64 v7; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( *(_DWORD *)(a1 + 24) )
  {
    sub_1801E4E20(retaddr, 1893LL, "internal\\sdk\\inc\\wil\\Result.h");
    JUMPOUT(0x18018E3E2LL);
  }
  v2 = qword_18075F670;
  if ( !qword_18075F670 )
  {
LABEL_12:
    v5 = 0LL;
    goto LABEL_9;
  }
  CurrentThreadId = GetCurrentThreadId();
  v4 = CurrentThreadId % 0x14uLL;
  v5 = *(_DWORD **)(v2 + 8 * v4);
  v6 = (signed __int64 *)(v2 + 8 * v4);
  if ( !v5 )
  {
LABEL_6:
    v5 = malloc(0x18uLL);
    if ( v5 )
    {
      *(_QWORD *)v5 = 0LL;
      v5[2] = CurrentThreadId;
      *((_QWORD *)v5 + 2) = 0LL;
      _m_prefetchw(v6);
      do
      {
        v7 = *v6;
        *((_QWORD *)v5 + 2) = *v6;
      }
      while ( v7 != _InterlockedCompareExchange64(v6, (signed __int64)v5, v7) );
      goto LABEL_9;
    }
    goto LABEL_12;
  }
  while ( v5[2] != CurrentThreadId )
  {
    v5 = (_DWORD *)*((_QWORD *)v5 + 2);
    if ( !v5 )
      goto LABEL_6;
  }
LABEL_9:
  *(_QWORD *)a1 = v5;
  if ( v5 )
  {
    *(_QWORD *)(a1 + 16) = *(_QWORD *)v5;
    *(_QWORD *)v5 = a1;
    *(_DWORD *)(a1 + 24) = GetCurrentThreadId();
  }
}
