/*
 * XREFs of sub_18023BF64 @ 0x18023BF64
 * Callers:
 *     sub_1802445E0 @ 0x1802445E0 (sub_1802445E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18023BF64(RTL_SRWLOCK **a1)
{
  RTL_SRWLOCK *v1; // rax
  PVOID Ptr; // rdi
  __int64 v4; // rbx
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  RTL_SRWLOCK *v7; // [rsp+28h] [rbp-20h] BYREF
  RTL_SRWLOCK *v8[3]; // [rsp+30h] [rbp-18h] BYREF
  char v9; // [rsp+70h] [rbp+28h] BYREF
  int v10; // [rsp+78h] [rbp+30h] BYREF
  int v11; // [rsp+80h] [rbp+38h] BYREF
  __int64 v12; // [rsp+88h] [rbp+40h] BYREF

  v1 = *a1;
  v6 = 0LL;
  Ptr = v1[31].Ptr;
  sub_180008184(&v6);
  if ( (*(int (__fastcall **)(PVOID, __int64 *))(*(_QWORD *)Ptr + 56LL))(Ptr, &v6) >= 0 )
  {
    v4 = v6;
    if ( v6 )
    {
      v12 = 0LL;
      sub_180008184(&v12);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 72LL))(v4, &v12) >= 0 )
      {
        if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v12 + 48LL))(v12, &v11) >= 0 )
          BYTE4((*a1)[29].Ptr) = (unsigned int)(v11 - 2) <= 1;
        if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v12 + 56LL))(v12, &v9) >= 0 )
          BYTE5((*a1)[29].Ptr) = v9 != 0;
      }
      v10 = 0;
      if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 56LL))(v6, &v10) >= 0 )
      {
        sub_1800D466C(*a1 + 74, &v7);
        LOBYTE((*a1)[75].Ptr) = v10 != 3;
        sub_180133920(&v7);
      }
      sub_180008184(&v12);
    }
    else
    {
      sub_1800D466C(*a1 + 74, v8);
      LOBYTE((*a1)[75].Ptr) = 1;
      sub_180133920(v8);
    }
  }
  return sub_180008184(&v6);
}
