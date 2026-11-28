/*
 * XREFs of sub_1803B5E6C @ 0x1803B5E6C
 * Callers:
 *     sub_1803B5340 @ 0x1803B5340 (sub_1803B5340.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803B5CEC @ 0x1803B5CEC (sub_1803B5CEC.c)
 */

bool __fastcall sub_1803B5E6C(__int64 a1, __int64 a2)
{
  bool v3; // si
  int v4; // eax
  __int64 v5; // rdi
  __int64 v6; // rdi
  int v8; // [rsp+58h] [rbp+38h] BYREF
  int v9; // [rsp+60h] [rbp+40h] BYREF
  __int64 v10; // [rsp+68h] [rbp+48h] BYREF

  v3 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 208LL))(a2, &v9) >= 0 )
  {
    v8 = 100;
    v4 = sub_1803B5CEC(a1);
    if ( v4 == 2 )
    {
      v5 = *(_QWORD *)(a1 + 192);
      v10 = 0LL;
      sub_180008184(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 48LL))(v5, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, &v8) >= 0 )
      {
        v3 = v9 == v8;
      }
LABEL_11:
      sub_180008184(&v10);
      return v3;
    }
    if ( v4 == 1 )
    {
      v6 = *(_QWORD *)(a1 + 192);
      v10 = 0LL;
      sub_180008184(&v10);
      if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v6 + 96LL))(v6, &v10) >= 0
        && (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)v10 + 32LL))(v10, &v8) >= 0 )
      {
        v3 = v9 == v8;
      }
      goto LABEL_11;
    }
  }
  return v3;
}
