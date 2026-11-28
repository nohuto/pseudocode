/*
 * XREFs of sub_180012270 @ 0x180012270
 * Callers:
 *     sub_180013B84 @ 0x180013B84 (sub_180013B84.c)
 * Callees:
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18010ECB0 @ 0x18010ECB0 (sub_18010ECB0.c)
 *     sub_18013C724 @ 0x18013C724 (sub_18013C724.c)
 */

__int64 __fastcall sub_180012270(__int64 a1, unsigned int a2, __int64 a3, _QWORD *a4)
{
  int v8; // edi
  __int64 v10; // rax
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+58h] [rbp+20h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  if ( a4 )
    *a4 = 0LL;
  v11 = 0LL;
  sub_1800CA7D0(&v11);
  v8 = sub_18013C724(&unk_18060B958, &v11);
  if ( v8 >= 0 )
  {
    v8 = sub_18010ECB0(a1 - 32, v11, a2, a3);
    if ( v8 >= 0 )
    {
      if ( a4 )
      {
        v10 = v11;
        v11 = 0LL;
        *a4 = v10;
      }
    }
  }
  sub_1800CA7D0(&v11);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v8;
}
