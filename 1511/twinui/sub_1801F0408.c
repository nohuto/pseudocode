/*
 * XREFs of sub_1801F0408 @ 0x1801F0408
 * Callers:
 *     sub_1801F09B4 @ 0x1801F09B4 (sub_1801F09B4.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EEBE8 @ 0x1801EEBE8 (sub_1801EEBE8.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 */

__int64 __fastcall sub_1801F0408(__int64 a1, int a2, _QWORD *a3)
{
  __int64 *v4; // rax
  __int64 v5; // rbx
  volatile signed __int32 *v6; // rcx
  unsigned int v7; // esi
  __int64 (__fastcall *v9)(__int64, __int64, __int64); // [rsp+20h] [rbp-10h] BYREF
  int v10; // [rsp+28h] [rbp-8h]
  volatile signed __int32 *v11; // [rsp+50h] [rbp+20h] BYREF
  int v12; // [rsp+58h] [rbp+28h] BYREF
  __int64 v13; // [rsp+60h] [rbp+30h] BYREF

  v12 = a2;
  v10 = 0;
  *a3 = 0LL;
  v9 = sub_1801EFA50;
  v13 = a1;
  v4 = (__int64 *)sub_1801F2768(&v11, &v13, &v9);
  v5 = *v4;
  *v4 = 0LL;
  v6 = v11;
  if ( v11 )
  {
    v11 = 0LL;
    sub_1801EFD60(v6);
  }
  if ( v5 )
  {
    v13 = v5;
    v7 = sub_1801EEBE8(a3, &v12, &v13);
  }
  else
  {
    v7 = -2147024882;
  }
  if ( v5 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  return v7;
}
