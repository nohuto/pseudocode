/*
 * XREFs of sub_1804D3FA0 @ 0x1804D3FA0
 * Callers:
 *     sub_1804D3BE0 @ 0x1804D3BE0 (sub_1804D3BE0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180355770 @ 0x180355770 (sub_180355770.c)
 */

__int64 __fastcall sub_1804D3FA0(__int64 a1, _OWORD *a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v7; // esi
  __int64 v8; // rcx
  char *v9; // rdi
  __int128 v10; // xmm1
  __int64 v11; // rax
  _QWORD v13[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v14; // [rsp+60h] [rbp+8h] BYREF

  v3 = (RTL_SRWLOCK *)(a1 + 40);
  AcquireSRWLockShared((PSRWLOCK)(a1 + 40));
  if ( *(_QWORD *)(a1 + 24) )
  {
    v9 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v9 )
    {
      *(_QWORD *)v9 = off_180699D30;
      *(_OWORD *)(v9 + 8) = *a2;
      v10 = a2[1];
      *((_QWORD *)v9 + 5) = a1;
      *((_QWORD *)v9 + 6) = a3;
      *(_OWORD *)(v9 + 24) = v10;
      _InterlockedIncrement((volatile signed __int32 *)(a1 + 32));
    }
    else
    {
      v9 = 0LL;
    }
    if ( v9 )
    {
      v7 = sub_180355770(v8, &v14);
      if ( v7 >= 0 )
      {
        memset(v13, 0, 0x20uLL);
        v11 = *(_QWORD *)(a1 + 24);
        LODWORD(v13[2]) = 0;
        v13[1] = v11;
        v13[0] = 0x840100000020LL;
        v13[3] = v9;
        v7 = DUserPostEvent(v13, 2LL);
        if ( v7 < 0 )
          (*(void (__fastcall **)(char *, __int64))(*(_QWORD *)v9 + 8LL))(v9, 1LL);
        DeleteHandle(v14);
      }
    }
    else
    {
      v7 = -2147024882;
    }
  }
  else
  {
    v7 = -2147467259;
  }
  ReleaseSRWLockShared(v3);
  return (unsigned int)v7;
}
