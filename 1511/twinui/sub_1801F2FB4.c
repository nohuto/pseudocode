/*
 * XREFs of sub_1801F2FB4 @ 0x1801F2FB4
 * Callers:
 *     sub_1801F32DC @ 0x1801F32DC (sub_1801F32DC.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 *     sub_18051CD0C @ 0x18051CD0C (sub_18051CD0C.c)
 */

__int64 __fastcall sub_1801F2FB4(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // esi
  __int128 v4; // xmm0
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  int v10[4]; // [rsp+20h] [rbp-20h] BYREF
  __int128 v11; // [rsp+30h] [rbp-10h] BYREF
  volatile signed __int32 *v12; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h] BYREF
  __int64 v14; // [rsp+88h] [rbp+48h] BYREF

  v3 = 0;
  v13 = a1;
  DWORD2(v11) = 0;
  *(_QWORD *)&v11 = sub_1801F2C90;
  v4 = v11;
  *a3 = 0LL;
  v11 = v4;
  v10[0] = 10802;
  v6 = sub_1801F2768(&v12, &v13, &v11);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v12;
  if ( v12 )
  {
    v12 = 0LL;
    sub_1801EFD60(v8);
  }
  v13 = v7;
  sub_18051CD0C(&v14, v10, &v13);
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v14 )
    *a3 = v14;
  else
    return (unsigned int)-2147024882;
  return v3;
}
