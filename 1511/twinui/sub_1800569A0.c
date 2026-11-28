/*
 * XREFs of sub_1800569A0 @ 0x1800569A0
 * Callers:
 *     sub_180204D80 @ 0x180204D80 (sub_180204D80.c)
 * Callees:
 *     sub_180056A48 @ 0x180056A48 (sub_180056A48.c)
 *     sub_180057614 @ 0x180057614 (sub_180057614.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800B7C6C @ 0x1800B7C6C (sub_1800B7C6C.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_180112850 @ 0x180112850 (sub_180112850.c)
 *     sub_18020501C @ 0x18020501C (sub_18020501C.c)
 */

__int64 __fastcall sub_1800569A0(__int64 a1, __int64 a2, __int64 a3, unsigned int a4)
{
  int v7; // ebx
  IUnknown **v8; // rax
  __int64 v10; // [rsp+30h] [rbp-28h] BYREF
  PSRWLOCK SRWLock[4]; // [rsp+38h] [rbp-20h] BYREF

  v7 = sub_180057614(5LL, a4);
  if ( v7 >= 0 )
  {
    v10 = 0LL;
    sub_1800CA7D0(&v10);
    v8 = (IUnknown **)sub_180112850(a1 - 104, SRWLock);
    v7 = sub_180056A48(*v8);
    sub_1800B27BC(SRWLock);
    if ( v7 >= 0 )
    {
      sub_1800C9CA4(SRWLock, a1 + 40);
      sub_1800B7C6C(a1 - 104, a3);
      v7 = sub_18020501C((int)a1 - 104, v10, 5, a3, a4);
      ReleaseSRWLockExclusive(SRWLock[0]);
    }
    sub_1800CA7D0(&v10);
  }
  return (unsigned int)v7;
}
