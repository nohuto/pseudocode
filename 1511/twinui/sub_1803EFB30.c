/*
 * XREFs of sub_1803EFB30 @ 0x1803EFB30
 * Callers:
 *     <none>
 * Callees:
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800902D8 @ 0x1800902D8 (sub_1800902D8.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

volatile signed __int32 **__fastcall sub_1803EFB30(
        volatile signed __int32 *a1,
        volatile signed __int32 **a2,
        __int64 *a3)
{
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  volatile signed __int32 *v9; // rbx
  _DWORD *v10; // rax
  int v11; // ecx
  char *v12; // rax
  __int64 v13; // rdx
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rdx
  __int64 v17; // r8
  __int64 v18; // r9
  volatile signed __int32 *v20; // [rsp+50h] [rbp+30h] BYREF
  volatile signed __int32 *v21; // [rsp+58h] [rbp+38h] BYREF
  volatile signed __int32 *v22; // [rsp+68h] [rbp+48h] BYREF

  *a2 = 0LL;
  if ( (*(unsigned __int8 (__fastcall **)(volatile signed __int32 *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, a3) )
  {
    sub_180065ACC(a1, &v21, a3);
    v9 = v21;
    if ( v21 )
    {
      v10 = (_DWORD *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **))(*(_QWORD *)a1 + 120LL))(
                        a1,
                        &v22);
      v20 = (volatile signed __int32 *)*a3;
      v11 = v10[1];
      LODWORD(v10) = *v10;
      HIDWORD(v20) += v11;
      LODWORD(v20) = (_DWORD)v10 + (_DWORD)v20;
      v12 = (char *)(*(__int64 (__fastcall **)(volatile signed __int32 *, volatile signed __int32 **, volatile signed __int32 **))(*(_QWORD *)v9 + 128LL))(
                      v9,
                      &v22,
                      &v20);
      sub_1800904D8(a2, v12);
      sub_1800905C0(&v22, v13, v14, v15);
    }
    if ( !*a2 )
    {
      v20 = a1;
      sub_1800902D8(&v20);
      v20 = *a2;
      *a2 = a1;
      sub_1800905C0(&v20, v16, v17, v18);
    }
    sub_1800905C0(&v21, v6, v7, v8);
  }
  return a2;
}
