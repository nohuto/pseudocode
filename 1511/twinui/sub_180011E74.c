/*
 * XREFs of sub_180011E74 @ 0x180011E74
 * Callers:
 *     sub_180012140 @ 0x180012140 (sub_180012140.c)
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180013850 @ 0x180013850 (sub_180013850.c)
 *     sub_180039F38 @ 0x180039F38 (sub_180039F38.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18011FEE0 @ 0x18011FEE0 (sub_18011FEE0.c)
 *     sub_180132484 @ 0x180132484 (sub_180132484.c)
 *     sub_1801380D4 @ 0x1801380D4 (sub_1801380D4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18059B2C8 @ 0x18059B2C8 (sub_18059B2C8.c)
 */

__int64 __fastcall sub_180011E74(__int64 a1)
{
  unsigned int v1; // eax
  unsigned int *v3; // rcx
  int v4; // ebx
  unsigned int v5; // r12d
  int v6; // r15d
  bool v7; // zf
  _QWORD **v8; // rsi
  void (__fastcall *v9)(_QWORD, _QWORD, __int128 *); // r14
  __int64 v11; // r8
  __int128 v12; // [rsp+20h] [rbp-49h] BYREF
  __int128 v13; // [rsp+30h] [rbp-39h] BYREF
  _DWORD v14[4]; // [rsp+40h] [rbp-29h] BYREF
  __int128 v15; // [rsp+50h] [rbp-19h] BYREF
  __int128 v16; // [rsp+60h] [rbp-9h] BYREF
  __int128 v17; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v18[8]; // [rsp+80h] [rbp+17h] BYREF
  int v19; // [rsp+88h] [rbp+1Fh]

  v1 = *(_DWORD *)(a1 + 60);
  v3 = (unsigned int *)(a1 + 56);
  v4 = 0;
  v5 = *v3;
  *((_QWORD *)&v13 + 1) = *((_QWORD *)v3 + 1);
  *(_QWORD *)&v13 = __PAIR64__(v1, v5);
  v6 = sub_180039F38();
  sub_180132484(&v15, 16LL, 2LL, unknown_libname_4);
  v7 = *(_QWORD *)(a1 + 104) == 1LL;
  v15 = v13;
  v16 = v13;
  if ( v7 )
  {
    v8 = (_QWORD **)(a1 + 96);
    v9 = *(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)**v8 + 48LL);
    if ( (char *)v9 == (char *)sub_180013850 )
      sub_180013850(**v8, 0LL, &v12);
    else
      v9(**v8, 0LL, &v12);
    v17 = v12;
    if ( (unsigned __int8)sub_1801380D4(&v17, &v13) )
      return (unsigned int)v4;
    (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)**v8 + 48LL))(**v8, 0LL, &v13);
    if ( (_DWORD)v13 == v5 )
    {
      LODWORD(v15) = DWORD2(v13);
      DWORD2(v15) = v6 + DWORD2(v13);
    }
    else
    {
      DWORD2(v15) = v13;
      LODWORD(v15) = v13 - v6;
    }
    v16 = v15;
  }
  else
  {
    if ( *(_QWORD *)(a1 + 104) != 2LL )
      return (unsigned int)-2147418113;
    v8 = (_QWORD **)(a1 + 96);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)**v8 + 48LL))(**v8, 0LL, &v17);
    (*(void (__fastcall **)(_QWORD, __int64, _BYTE *))(*(_QWORD *)**v8 + 48LL))(**v8, 1LL, v18);
    (*(void (__fastcall **)(_QWORD, _QWORD, __int128 *))(*(_QWORD *)(*v8)[1] + 48LL))((*v8)[1], 0LL, &v13);
    (*(void (__fastcall **)(_QWORD, __int64, _DWORD *))(*(_QWORD *)(*v8)[1] + 48LL))((*v8)[1], 1LL, v14);
    DWORD2(v15) = v14[0];
    LODWORD(v15) = v19;
    LODWORD(v16) = v19 + ((unsigned int)(v14[0] - v19 - v6) >> 1);
    DWORD2(v16) = v6 + v16;
  }
  *(_QWORD *)&v12 = 0LL;
  sub_1800CA7D0(&v12);
  v4 = sub_18059B2C8(&v15, &v16, v11, &v12);
  if ( v4 >= 0 )
  {
    *(_QWORD *)&v13 = v12;
    sub_180007414(&v13);
    v4 = sub_18011FEE0(v8, &v13, 1LL);
    sub_1800CA7D0(&v13);
  }
  sub_1800CA7D0(&v12);
  return (unsigned int)v4;
}
