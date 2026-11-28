/*
 * XREFs of sub_1803BA9B8 @ 0x1803BA9B8
 * Callers:
 *     sub_1803BECB0 @ 0x1803BECB0 (sub_1803BECB0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180355770 @ 0x180355770 (sub_180355770.c)
 */

__int64 __fastcall sub_1803BA9B8(__int64 a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v5; // esi
  _QWORD *v6; // rax
  __int64 v7; // rcx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  _QWORD v11[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp+18h] BYREF

  v12 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v6 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v8 = v6;
    if ( v6 )
    {
      v6[3] = 0LL;
      *v6 = off_180680540;
      v6[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v5 = sub_180355770(v7, &v12);
      if ( v5 >= 0 )
      {
        memset(v11, 0, 0x20uLL);
        v9 = *(_QWORD *)(a1 + 24);
        LODWORD(v11[2]) = 0;
        v11[1] = v9;
        v11[0] = 0x840100000020LL;
        v11[3] = v8;
        v5 = DUserPostEvent(v11, 2LL);
        if ( v5 < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v8 + 8LL))(v8, 1LL);
        DeleteHandle(v12);
      }
    }
    else
    {
      v5 = -2147024882;
    }
  }
  else
  {
    v5 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return (unsigned int)v5;
}
