/*
 * XREFs of sub_180114048 @ 0x180114048
 * Callers:
 *     sub_180113F60 @ 0x180113F60 (sub_180113F60.c)
 *     sub_1801141B0 @ 0x1801141B0 (sub_1801141B0.c)
 * Callees:
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_1800BFE68 @ 0x1800BFE68 (sub_1800BFE68.c)
 *     sub_1800ED230 @ 0x1800ED230 (sub_1800ED230.c)
 *     sub_1800F16B0 @ 0x1800F16B0 (sub_1800F16B0.c)
 *     sub_1801141C4 @ 0x1801141C4 (sub_1801141C4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 */

void __fastcall sub_180114048(__int64 a1, int a2, int a3)
{
  int v6; // ebx
  volatile signed __int32 *v7; // rsi
  bool v8; // di
  int v9; // r15d
  volatile signed __int32 **v10; // rax
  volatile signed __int32 *dwindex; // rbx
  __int64 v12; // r14
  __int64 (__fastcall *v13)(volatile signed __int32 *); // rdi
  volatile signed __int32 *v14; // rdi
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-20h] BYREF
  volatile signed __int32 *v16; // [rsp+38h] [rbp-18h] BYREF
  int v17; // [rsp+40h] [rbp-10h]
  bool v18; // [rsp+44h] [rbp-Ch]
  volatile signed __int32 *v19; // [rsp+80h] [rbp+30h] BYREF
  __int64 v20; // [rsp+98h] [rbp+48h] BYREF

  sub_1800BFE68(&SRWLock, (RTL_SRWLOCK *)(a1 + 48));
  v19 = 0LL;
  *(_DWORD *)(a1 + 56) = a3 & a2 | *(_DWORD *)(a1 + 56) & ~a3;
  AcquireSRWLockShared((PSRWLOCK)(a1 + 72));
  v6 = sub_18009E230(&v19, a1 + 80);
  ReleaseSRWLockShared((PSRWLOCK)(a1 + 72));
  if ( v6 >= 0 )
  {
    v7 = v19;
    v8 = (a3 & *(_DWORD *)(a1 + 56)) != 0;
    v16 = v19;
    if ( v19 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v19 + 8LL))(v19);
    v17 = a3;
    v9 = *(_DWORD *)(a1 + 112);
    v18 = v8;
    v10 = (volatile signed __int32 **)sub_1801141C4(&v20, &v16);
    dwindex = *v10;
    *v10 = 0LL;
    v12 = v20;
    if ( v20 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
    sub_1800F16B0(3, 2, v9, 0, (__int64)dwindex, 0LL);
    if ( dwindex )
    {
      v13 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)dwindex + 16LL);
      if ( v13 == sub_1800ED230 )
        sub_1800ED230(dwindex);
      else
        v13(dwindex);
    }
    if ( v7 )
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  v14 = v19;
  if ( v19 )
  {
    v19 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v14 + 16LL))(v14);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
}
