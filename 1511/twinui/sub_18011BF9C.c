/*
 * XREFs of sub_18011BF9C @ 0x18011BF9C
 * Callers:
 *     sub_18011BE60 @ 0x18011BE60 (sub_18011BE60.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18009E230 @ 0x18009E230 (sub_18009E230.c)
 *     sub_18009F360 @ 0x18009F360 (sub_18009F360.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ReleaseSRWLockShared @ 0x18014B352 (ReleaseSRWLockShared.c)
 *     AcquireSRWLockShared @ 0x18014B382 (AcquireSRWLockShared.c)
 */

void __fastcall sub_18011BF9C(__int64 a1)
{
  RTL_SRWLOCK *v1; // rbx
  int v3; // eax
  RTL_SRWLOCK *v4; // rcx
  volatile signed __int32 *v5; // rdi
  __int64 (__fastcall *v6)(__int64, unsigned int *); // rbx
  int v7; // eax
  unsigned int i; // esi
  unsigned int v9; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v10; // [rsp+58h] [rbp+38h] BYREF
  __int64 v11; // [rsp+60h] [rbp+40h] BYREF

  v1 = *(RTL_SRWLOCK **)a1;
  v10 = 0LL;
  AcquireSRWLockShared(v1 + 18);
  v3 = sub_18009E230(&v10, (__int64)&v1[19]);
  v4 = v1 + 18;
  LODWORD(v1) = v3;
  ReleaseSRWLockShared(v4);
  v5 = v10;
  if ( (int)v1 >= 0 )
  {
    v6 = *(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v10 + 24LL);
    if ( v6 == sub_18009F360 )
    {
      v7 = sub_18009F360((__int64)v10, &v9);
    }
    else
    {
      v7 = v6((__int64)v10, &v9);
      v5 = v10;
    }
    if ( v7 >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        v11 = 0LL;
        sub_180008184(&v11);
        if ( (*(int (__fastcall **)(volatile signed __int32 *, _QWORD, void *, __int64 *))(*(_QWORD *)v5 + 32LL))(
               v5,
               i,
               &unk_1806A9FA8,
               &v11) >= 0 )
          (*(void (__fastcall **)(__int64, _QWORD, _QWORD))(*(_QWORD *)v11 + 24LL))(
            v11,
            *(unsigned int *)(a1 + 24),
            *(_QWORD *)(a1 + 16));
        sub_180008184(&v11);
        v5 = v10;
      }
    }
  }
  if ( v5 )
  {
    v10 = 0LL;
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v5 + 16LL))(v5);
  }
}
