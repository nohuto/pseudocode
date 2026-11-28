/*
 * XREFs of sub_1803BA878 @ 0x1803BA878
 * Callers:
 *     sub_1803BB380 @ 0x1803BB380 (sub_1803BB380.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180355770 @ 0x180355770 (sub_180355770.c)
 */

__int64 __fastcall sub_1803BA878(__int64 a1, _OWORD *a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v6; // esi
  __int64 v7; // rcx
  char *v8; // rdi
  __int128 v9; // xmm1
  __int64 v10; // rax
  _QWORD v12[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+18h] BYREF

  v13 = a3;
  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v8 = (char *)operator new(0x58uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v8 )
    {
      *(_QWORD *)v8 = off_1806805F8;
      *(_OWORD *)(v8 + 8) = *a2;
      *(_OWORD *)(v8 + 24) = a2[1];
      *(_OWORD *)(v8 + 40) = a2[2];
      v9 = a2[3];
      *((_QWORD *)v8 + 10) = 0LL;
      *((_QWORD *)v8 + 9) = a1;
      *(_OWORD *)(v8 + 56) = v9;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v8 = 0LL;
    }
    if ( v8 )
    {
      v6 = sub_180355770(v7, &v13);
      if ( v6 >= 0 )
      {
        memset(v12, 0, 0x20uLL);
        v10 = *(_QWORD *)(a1 + 24);
        LODWORD(v12[2]) = 0;
        v12[1] = v10;
        v12[0] = 0x840100000020LL;
        v12[3] = v8;
        v6 = DUserPostEvent(v12, 2LL);
        if ( v6 < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v8 + 8LL))(v8, 1LL);
        DeleteHandle(v13);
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
