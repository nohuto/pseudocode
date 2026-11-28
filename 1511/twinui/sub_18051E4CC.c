/*
 * XREFs of sub_18051E4CC @ 0x18051E4CC
 * Callers:
 *     sub_18051F3DC @ 0x18051F3DC (sub_18051F3DC.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EFD60 @ 0x1801EFD60 (sub_1801EFD60.c)
 *     sub_1801F2768 @ 0x1801F2768 (sub_1801F2768.c)
 *     sub_18051CD0C @ 0x18051CD0C (sub_18051CD0C.c)
 */

__int64 __fastcall sub_18051E4CC(__int64 a1, int a2, __int64 *a3)
{
  unsigned int v3; // esi
  __int128 v4; // xmm0
  volatile signed __int32 **v6; // rax
  __int64 v7; // rbx
  volatile signed __int32 *v8; // rcx
  __int64 *v9; // rax
  __int64 v10; // r14
  __int64 v11; // r15
  __int128 v13; // [rsp+20h] [rbp-10h] BYREF
  volatile signed __int32 *v14; // [rsp+70h] [rbp+40h] BYREF
  int v15; // [rsp+78h] [rbp+48h] BYREF
  __int64 v16; // [rsp+80h] [rbp+50h] BYREF
  __int64 v17; // [rsp+88h] [rbp+58h] BYREF

  v15 = a2;
  v3 = 0;
  v17 = a1;
  DWORD2(v13) = 0;
  *(_QWORD *)&v13 = sub_18051DCE0;
  v4 = v13;
  *a3 = 0LL;
  v13 = v4;
  v6 = sub_1801F2768(&v14, &v17, &v13);
  v7 = (__int64)*v6;
  *v6 = 0LL;
  v8 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    sub_1801EFD60(v8);
  }
  v17 = v7;
  v9 = sub_18051CD0C(&v16, &v15, &v17);
  v10 = *v9;
  *v9 = 0LL;
  v11 = v16;
  v17 = v10;
  if ( v16 )
  {
    v16 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
  }
  if ( v7 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
  if ( v10 )
  {
    v17 = 0LL;
    *a3 = v10;
  }
  else
  {
    v3 = -2147024882;
  }
  sub_180008184(&v17);
  return v3;
}
