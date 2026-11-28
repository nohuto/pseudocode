/*
 * XREFs of sub_180405E10 @ 0x180405E10
 * Callers:
 *     sub_1804105F4 @ 0x1804105F4 (sub_1804105F4.c)
 *     sub_180410C24 @ 0x180410C24 (sub_180410C24.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1804100EC @ 0x1804100EC (sub_1804100EC.c)
 */

__int64 __fastcall sub_180405E10(__int64 a1, __int64 a2, __int64 *a3)
{
  int v6; // ebx
  __int64 *v7; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF

  sub_1800C9CA4(&SRWLock, (RTL_SRWLOCK *)(a1 + 32));
  if ( *(_BYTE *)(a1 + 48) )
  {
    v6 = -2147023673;
  }
  else
  {
    v7 = (__int64 *)(a1 + 40);
    sub_180008184(v7);
    v6 = sub_1804100EC(a2, v7);
    if ( v6 >= 0 )
    {
      sub_180007414(v7);
      v6 = 0;
      *a3 = *v7;
    }
  }
  ReleaseSRWLockExclusive(SRWLock);
  return (unsigned int)v6;
}
