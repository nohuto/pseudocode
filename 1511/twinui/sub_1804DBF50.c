/*
 * XREFs of sub_1804DBF50 @ 0x1804DBF50
 * Callers:
 *     sub_1804DD3C0 @ 0x1804DD3C0 (sub_1804DD3C0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180355770 @ 0x180355770 (sub_180355770.c)
 */

__int64 __fastcall sub_1804DBF50(__int64 a1, int *a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v6; // esi
  _QWORD *v7; // rax
  __int64 v8; // rcx
  _QWORD *v9; // rdi
  int v10; // eax
  __int64 v11; // rax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+60h] [rbp+18h] BYREF

  v14 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v7 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    v9 = v7;
    if ( v7 )
    {
      *v7 = off_18069ABA8;
      v10 = *a2;
      v9[3] = 0LL;
      *((_DWORD *)v9 + 2) = v10;
      v9[2] = a1;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v6 = sub_180355770(v8, &v14);
      if ( v6 >= 0 )
      {
        memset(v13, 0, 0x20uLL);
        v11 = *(_QWORD *)(a1 + 24);
        LODWORD(v13[2]) = 0;
        v13[1] = v11;
        v13[0] = 0x840100000020LL;
        v13[3] = v9;
        v6 = DUserPostEvent(v13, 2LL);
        if ( v6 < 0 )
          (*(void (__fastcall **)(_QWORD *, __int64))(*v9 + 8LL))(v9, 1LL);
        DeleteHandle(v14);
      }
    }
    else
    {
      v6 = -2147024882;
    }
  }
  else
  {
    v6 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return (unsigned int)v6;
}
