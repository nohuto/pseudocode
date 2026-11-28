/*
 * XREFs of sub_180146880 @ 0x180146880
 * Callers:
 *     sub_1801470E8 @ 0x1801470E8 (sub_1801470E8.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800CB9E0 @ 0x1800CB9E0 (sub_1800CB9E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180203D94 @ 0x180203D94 (sub_180203D94.c)
 */

__int64 __fastcall sub_180146880(RTL_SRWLOCK *a1, __int64 a2, __int64 a3)
{
  int v3; // ebx
  int v5; // eax
  void *v6; // rdi
  __int64 (__fastcall ***v7)(_QWORD, const IID *, __int64 *); // rsi
  PVOID Ptr; // rcx
  void *v9; // r14
  __int64 v11; // [rsp+40h] [rbp+8h] BYREF
  _QWORD *v12; // [rsp+48h] [rbp+10h] BYREF

  v3 = 0;
  if ( !a1[21].Ptr )
  {
    v12 = 0LL;
    v5 = sub_1800CB9E0((__int64)&unk_18061A938, a2, a3, &v12);
    v6 = v12;
    v3 = v5;
    if ( v5 >= 0 )
    {
      v11 = 0LL;
      v7 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64 *))v12[2];
      sub_180008184(&v11);
      v3 = (**v7)(v7, &stru_18061A928, &v11);
      if ( v3 >= 0 )
      {
        v3 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, 3LL);
        if ( v3 >= 0 )
        {
          AcquireSRWLockExclusive(a1 + 20);
          if ( !a1[21].Ptr )
          {
            Ptr = a1[21].Ptr;
            v9 = v6;
            v6 = 0LL;
            a1[21].Ptr = 0LL;
            if ( Ptr )
              sub_180203D94(Ptr);
            a1[21].Ptr = v9;
          }
          ReleaseSRWLockExclusive(a1 + 20);
        }
      }
      sub_180008184(&v11);
    }
    if ( v6 )
      sub_180203D94(v6);
  }
  return (unsigned int)v3;
}
