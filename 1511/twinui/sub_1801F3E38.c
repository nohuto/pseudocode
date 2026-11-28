/*
 * XREFs of sub_1801F3E38 @ 0x1801F3E38
 * Callers:
 *     sub_1801F3D40 @ 0x1801F3D40 (sub_1801F3D40.c)
 * Callees:
 *     sub_180048E00 @ 0x180048E00 (sub_180048E00.c)
 *     sub_180053944 @ 0x180053944 (sub_180053944.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F3E38(RTL_SRWLOCK *a1, int a2)
{
  __int64 *Ptr; // rbx
  __int64 v5; // r14
  __int64 *i; // rdi
  _QWORD *v7; // rax
  bool v8; // bp
  volatile signed __int32 *v9; // rcx
  __int64 *v10; // rax
  volatile signed __int32 *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  volatile signed __int32 *v17; // [rsp+40h] [rbp-38h]
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  sub_1800E1820(a1 + 16, &SRWLock);
  Ptr = (__int64 *)a1[18].Ptr;
  v5 = (__int64)&a1[17];
  for ( i = (__int64 *)a1[17].Ptr; i != Ptr; i += 2 )
  {
    v7 = sub_180053944(&v16, i);
    v8 = *(_DWORD *)*v7 == a2;
    v9 = (volatile signed __int32 *)v7[1];
    if ( v9 )
      sub_18011F294(v9);
    if ( v8 )
      break;
  }
  if ( i == a1[18].Ptr )
  {
    v11 = 0LL;
  }
  else
  {
    v10 = sub_180053944(&v16, i);
    v11 = (volatile signed __int32 *)v10[1];
    v10[1] = 0LL;
    v12 = *v10;
    *v10 = 0LL;
    if ( v17 )
      sub_18011F294(v17);
    sub_180048E00(v5, &v20, (__int64)i);
    if ( v12 )
    {
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      v13 = *(_QWORD *)(v12 + 40);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 120LL))(v13, 0LL);
      v14 = 0;
      goto LABEL_19;
    }
  }
  v14 = -2147023728;
  sub_1800E45D0(
    (int)retaddr,
    390,
    (int)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    -2147023728);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_19:
  if ( v11 )
    sub_18011F294(v11);
  return v14;
}
