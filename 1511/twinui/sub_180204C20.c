/*
 * XREFs of sub_180204C20 @ 0x180204C20
 * Callers:
 *     <none>
 * Callees:
 *     sub_180057614 @ 0x180057614 (sub_180057614.c)
 *     sub_1800C9CA4 @ 0x1800C9CA4 (sub_1800C9CA4.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     sub_1801DCC40 @ 0x1801DCC40 (sub_1801DCC40.c)
 *     sub_180203CB0 @ 0x180203CB0 (sub_180203CB0.c)
 *     sub_180204B9C @ 0x180204B9C (sub_180204B9C.c)
 *     sub_18051ECDC @ 0x18051ECDC (sub_18051ECDC.c)
 */

__int64 __fastcall sub_180204C20(RTL_SRWLOCK *a1, __int64 a2, unsigned int a3, __int64 a4, unsigned int a5)
{
  int v9; // ebp
  _QWORD *v10; // rax
  __int64 v11; // rdi
  void *v12; // rbx
  char *Ptr; // rdx
  __int64 *v14; // rdx
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-38h] BYREF

  v9 = sub_180057614(a3, a5);
  if ( v9 >= 0 )
  {
    sub_1800C9CA4(&SRWLock, a1 + 5);
    sub_1801DCC40((__int64)&a1[-13], a4);
    v10 = operator new(0x50uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v11 = (__int64)v10;
    if ( v10 )
    {
      *v10 = 0LL;
      v10[1] = 0LL;
      v10[2] = 0LL;
      v10[3] = 0LL;
      *((_DWORD *)v10 + 8) = 0;
      v10[5] = 0LL;
      v10[6] = 0LL;
      v10[7] = 0LL;
      v10[8] = 0LL;
      *((_DWORD *)v10 + 18) = 0;
    }
    else
    {
      v11 = 0LL;
    }
    v12 = (void *)v11;
    if ( v11 )
    {
      v9 = sub_180204B9C(v11, a2, a3, a4, a5);
      if ( v9 >= 0 )
      {
        Ptr = (char *)a1[7].Ptr;
        v9 = 0;
        if ( Ptr != a1[9].Ptr || (v9 = sub_18051ECDC(&a1[6], Ptr + 1), v9 >= 0) )
        {
          v14 = (__int64 *)((char *)a1[6].Ptr + 8 * (__int64)a1[7].Ptr++);
          if ( v14 )
          {
            v12 = 0LL;
            *v14 = v11;
          }
        }
      }
    }
    else
    {
      v9 = -2147024882;
    }
    if ( v12 )
    {
      sub_180203CB0((__int64)v12 + 40);
      sub_180203CB0((__int64)v12);
      operator delete(v12);
    }
    ReleaseSRWLockExclusive(SRWLock);
  }
  return (unsigned int)v9;
}
