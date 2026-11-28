/*
 * XREFs of sub_1803EF300 @ 0x1803EF300
 * Callers:
 *     <none>
 * Callees:
 *     sub_18002FB98 @ 0x18002FB98 (sub_18002FB98.c)
 *     sub_1800DA6B4 @ 0x1800DA6B4 (sub_1800DA6B4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

_BOOL8 __fastcall sub_1803EF300(__int64 a1, __int64 *a2)
{
  int v4; // r8d
  int v5; // edx
  int v6; // ecx
  int v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // ecx
  int v11; // eax
  _DWORD *v12; // rax
  __int128 v14; // [rsp+20h] [rbp-30h] BYREF
  __int128 v15; // [rsp+30h] [rbp-20h] BYREF
  __int128 v16; // [rsp+40h] [rbp-10h] BYREF
  __int64 v17; // [rsp+70h] [rbp+20h] BYREF
  char v18; // [rsp+78h] [rbp+28h] BYREF

  v16 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  sub_18002FB98(a1, &v16, &v15, &v14);
  v4 = HIDWORD(v16);
  v5 = HIDWORD(v15);
  v6 = DWORD2(v15);
  if ( SHIDWORD(v14) > SHIDWORD(v15) )
    v5 = HIDWORD(v14);
  v7 = DWORD1(v15);
  if ( SDWORD2(v14) > SDWORD2(v15) )
    v6 = DWORD2(v14);
  v8 = v15;
  if ( SDWORD1(v14) < SDWORD1(v15) )
    v7 = DWORD1(v14);
  if ( (int)v14 < (int)v15 )
    v8 = v14;
  if ( v5 > SHIDWORD(v16) )
    v4 = v5;
  v9 = DWORD2(v16);
  HIDWORD(v16) = v4;
  if ( v6 > SDWORD2(v16) )
    v9 = v6;
  v10 = DWORD1(v16);
  DWORD2(v16) = v9;
  if ( v7 < SDWORD1(v16) )
    v10 = v7;
  v11 = v16;
  DWORD1(v16) = v10;
  if ( v8 < (int)v16 )
    v11 = v8;
  LODWORD(v16) = v11;
  v12 = (_DWORD *)(*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)a1 + 120LL))(a1, &v18);
  v17 = *a2;
  LODWORD(v17) = *v12 + v17;
  HIDWORD(v17) += v12[1];
  return sub_1800DA6B4(&v16, &v17);
}
