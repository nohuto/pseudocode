/*
 * XREFs of sub_18035CFC0 @ 0x18035CFC0
 * Callers:
 *     sub_18035CEA8 @ 0x18035CEA8 (sub_18035CEA8.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18014B708 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_180355770 @ 0x180355770 (sub_180355770.c)
 *     sub_18035D39C @ 0x18035D39C (sub_18035D39C.c)
 */

__int64 __fastcall sub_18035CFC0(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  RTL_SRWLOCK *v3; // rbp
  int v7; // edi
  void *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rsi
  PVOID Ptr; // rax
  _QWORD v13[5]; // [rsp+20h] [rbp-28h] BYREF
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v3 = a1 + 5;
  AcquireSRWLockShared(a1 + 5);
  if ( a1[3].Ptr )
  {
    v8 = operator new(0x20uLL, (const struct std::nothrow_t *)&unk_1805F6980);
    if ( v8 )
      v10 = sub_18035D39C(v8, a2, a1, a3);
    else
      v10 = 0LL;
    if ( v10 )
    {
      v7 = sub_180355770(v9, &v14);
      if ( v7 >= 0 )
      {
        memset(v13, 0, 0x20uLL);
        Ptr = a1[3].Ptr;
        LODWORD(v13[2]) = 0;
        v13[1] = Ptr;
        v13[0] = 0x840100000020LL;
        v13[3] = v10;
        v7 = DUserPostEvent(v13, 2LL);
        if ( v7 < 0 )
          (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v10 + 8LL))(v10, 1LL);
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
