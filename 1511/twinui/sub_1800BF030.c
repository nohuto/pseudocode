/*
 * XREFs of sub_1800BF030 @ 0x1800BF030
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_1800BEE78 @ 0x1800BEE78 (sub_1800BEE78.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800C113C @ 0x1800C113C (sub_1800C113C.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 */

__int64 __fastcall sub_1800BF030(__int64 a1, __int64 a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdi
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF
  PSRWLOCK SRWLock[2]; // [rsp+28h] [rbp-10h] BYREF

  if ( a6 != 7 && a5 <= 0x12 )
  {
    v7 = 393554;
    if ( _bittest(&v7, a5) )
    {
      v8 = 0;
      if ( a5 == 1 )
      {
        v8 = 2;
      }
      else if ( a5 == 8 )
      {
        v8 = a4 != 0;
      }
      v9 = a1 - 112;
      sub_1800BFE68(SRWLock, a1 - 112 + 184);
      if ( v8 != *(_DWORD *)(v9 + 192) || v8 == 1 && !(unsigned int)sub_1800C113C(a4, *(_QWORD *)(v9 + 200)) )
      {
        *(_DWORD *)(v9 + 192) = v8;
        if ( *(_QWORD *)(v9 + 200) != a4 )
        {
          v11 = a4;
          sub_180007414(&v11);
          v11 = *(_QWORD *)(v9 + 200);
          *(_QWORD *)(v9 + 200) = a4;
          sub_1800CA7D0(&v11);
        }
        sub_1800BEE78((_DWORD *)v9, v8, a4);
      }
      if ( SRWLock[0] )
        ReleaseSRWLockExclusive(SRWLock[0]);
    }
  }
  return 0LL;
}
