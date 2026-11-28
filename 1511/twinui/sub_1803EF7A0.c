/*
 * XREFs of sub_1803EF7A0 @ 0x1803EF7A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800656E0 @ 0x1800656E0 (sub_1800656E0.c)
 *     sub_180065ACC @ 0x180065ACC (sub_180065ACC.c)
 *     sub_1800904D8 @ 0x1800904D8 (sub_1800904D8.c)
 *     sub_180090544 @ 0x180090544 (sub_180090544.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180097790 @ 0x180097790 (sub_180097790.c)
 *     sub_18012E818 @ 0x18012E818 (sub_18012E818.c)
 *     sub_18012E8D8 @ 0x18012E8D8 (sub_18012E8D8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1803EF7A0(__int64 *a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int128 v7; // xmm0
  __int64 (__fastcall *v8)(__int64 *, __int64 *); // rbx
  char v9; // al
  int v10; // ecx
  char *v11; // rax
  __int64 v12; // rdx
  __int64 v13; // r8
  __int64 v14; // r9
  volatile signed __int32 *v15; // rcx
  unsigned int v16; // eax
  __int64 v17; // r14
  unsigned int v18; // ebx
  __int64 v19; // rdi
  __int64 v20; // rax
  __int64 v21; // rdx
  __int64 v22; // r8
  __int64 v23; // r9
  char v25[32]; // [rsp+20h] [rbp-49h] BYREF
  __int128 v26; // [rsp+40h] [rbp-29h] BYREF
  __int64 v27; // [rsp+50h] [rbp-19h]
  int v28; // [rsp+58h] [rbp-11h]
  _OWORD v29[2]; // [rsp+60h] [rbp-9h] BYREF
  int v30; // [rsp+80h] [rbp+17h]
  __int64 v31; // [rsp+D0h] [rbp+67h] BYREF
  volatile signed __int32 *v32; // [rsp+E0h] [rbp+77h] BYREF

  v30 = *(_DWORD *)(a3 + 16);
  v31 = *(_QWORD *)a3;
  v5 = *a1;
  v26 = 0LL;
  v29[0] = 0LL;
  v7 = *(_OWORD *)a3;
  v8 = *(__int64 (__fastcall **)(__int64 *, __int64 *))(v5 + 112);
  v27 = 0LL;
  v28 = 0;
  v29[1] = v7;
  v9 = v8(a1, &v31);
  v10 = 0;
  if ( v9 )
    v10 = 2;
  LODWORD(v26) = v10;
  sub_180090544((__int64 *)v29, a1 + 15);
  v31 = *(_QWORD *)a3;
  v11 = (char *)sub_180065ACC(a1, &v32, &v31);
  sub_1800904D8((volatile signed __int32 **)v29 + 1, v11);
  sub_1800905C0(&v32, v12, v13, v14);
  v15 = (volatile signed __int32 *)a1[16];
  if ( v15 && !(unsigned __int8)sub_180097790(v15, *((volatile signed __int32 **)&v29[0] + 1)) )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a1[16] + 464LL))(a1[16]);
  v16 = (*(__int64 (__fastcall **)(__int64 *, __int64, __int64))(*a1 + 616))(a1, a2, a3);
  v17 = *((_QWORD *)&v29[0] + 1);
  v18 = v16;
  if ( *((_QWORD *)&v29[0] + 1) )
  {
    if ( v16 != -1 )
      goto LABEL_11;
    v19 = **((_QWORD **)&v29[0] + 1);
    v20 = sub_1800656E0((__int64)a1, (__int64)v25, a3);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64, __int64))(v19 + 456))(v17, a2, v20);
  }
  if ( v18 == -1 )
    v18 = 0;
LABEL_11:
  sub_18012E8D8((__int64)(a1 + 11), (__int64)&v26);
  sub_18012E818((__int64)&v26, v21, v22, v23);
  return v18;
}
