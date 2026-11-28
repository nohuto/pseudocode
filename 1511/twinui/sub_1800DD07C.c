/*
 * XREFs of sub_1800DD07C @ 0x1800DD07C
 * Callers:
 *     sub_1800DDA20 @ 0x1800DDA20 (sub_1800DDA20.c)
 *     sub_1800DDF08 @ 0x1800DDF08 (sub_1800DDF08.c)
 *     sub_1804E3540 @ 0x1804E3540 (sub_1804E3540.c)
 *     sub_1804E3B3C @ 0x1804E3B3C (sub_1804E3B3C.c)
 * Callees:
 *     sub_180010C28 @ 0x180010C28 (sub_180010C28.c)
 *     sub_1800235D0 @ 0x1800235D0 (sub_1800235D0.c)
 *     sub_180049C90 @ 0x180049C90 (sub_180049C90.c)
 *     sub_18004B4C8 @ 0x18004B4C8 (sub_18004B4C8.c)
 *     sub_1800DB3D8 @ 0x1800DB3D8 (sub_1800DB3D8.c)
 *     sub_1800DCC50 @ 0x1800DCC50 (sub_1800DCC50.c)
 *     sub_1800DCCF0 @ 0x1800DCCF0 (sub_1800DCCF0.c)
 *     sub_1800DCD70 @ 0x1800DCD70 (sub_1800DCD70.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801DD6D0 @ 0x1801DD6D0 (sub_1801DD6D0.c)
 *     sub_1801DD814 @ 0x1801DD814 (sub_1801DD814.c)
 *     sub_1804E3284 @ 0x1804E3284 (sub_1804E3284.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1800DD07C(__int64 a1, int a2, volatile signed __int32 *a3, __int64 *a4)
{
  __int64 (__fastcall *v8)(volatile signed __int32 *, _DWORD *, __int64 *); // rbx
  int v9; // eax
  __int64 v10; // rsi
  __int64 v11; // rax
  unsigned int v12; // edi
  volatile signed __int32 *v13; // rbx
  __int64 (__fastcall *v14)(volatile signed __int32 *); // rsi
  __int64 (__fastcall *v15)(volatile signed __int32 *); // rbx
  __int64 v16; // rsi
  int v18; // eax
  __int64 v19; // rdx
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rax
  __int64 v25; // [rsp+20h] [rbp-E0h] BYREF
  int v26; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v27; // [rsp+30h] [rbp-D0h] BYREF
  int v28; // [rsp+38h] [rbp-C8h] BYREF
  volatile signed __int32 *v29; // [rsp+40h] [rbp-C0h]
  _BYTE v30[44]; // [rsp+48h] [rbp-B8h]
  _OWORD v31[2]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v32; // [rsp+98h] [rbp-68h]
  int v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  __int64 v35[2]; // [rsp+B0h] [rbp-50h] BYREF
  LONG v36[4]; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v37; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v38; // [rsp+E0h] [rbp-20h]
  __m128i v39; // [rsp+E8h] [rbp-18h]
  __int128 v40; // [rsp+F8h] [rbp-8h] BYREF
  tagRECT v41; // [rsp+108h] [rbp+8h] BYREF
  void *retaddr; // [rsp+158h] [rbp+58h]

  v34 = -2LL;
  v27 = 0LL;
  *a4 = 0LL;
  v29 = a3;
  if ( a3 )
    (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a3 + 8LL))(a3);
  v25 = 0LL;
  v8 = **(__int64 (__fastcall ***)(volatile signed __int32 *, _DWORD *, __int64 *))a3;
  if ( (char *)v8 == (char *)sub_1800235D0 )
  {
    v9 = sub_1800235D0((__int64)a3, (__int64)&dword_1805F5910, &v25);
  }
  else if ( (char *)v8 == (char *)sub_1800DCD70 )
  {
    v9 = sub_1800DCD70((__int64)a3, &dword_1805F5910, &v25);
  }
  else
  {
    v9 = v8(a3, &dword_1805F5910, &v25);
  }
  if ( v9 < 0 )
  {
    if ( !*(_DWORD *)(a1 + 240) )
    {
LABEL_30:
      v12 = 0;
      goto LABEL_12;
    }
    v21 = (*(__int64 (__fastcall **)(volatile signed __int32 *, LONG *))(*(_QWORD *)a3 + 24LL))(a3, v36);
    v12 = v21;
    if ( v21 < 0 )
    {
      v22 = 1189LL;
LABEL_55:
      sub_1800E45D0(retaddr, v22, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v21);
      goto LABEL_12;
    }
    v21 = sub_180010C28(a1, a2, v36, &v41);
    v12 = v21;
    if ( v21 < 0 )
    {
      if ( v21 != -2147024809 )
      {
        v22 = 1211LL;
        goto LABEL_55;
      }
      v21 = sub_1801DD814(a1, v36, 0LL, v35);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1202LL;
        goto LABEL_55;
      }
      v21 = sub_1801DD6D0(v23, v35, &v40);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1206LL;
        goto LABEL_55;
      }
      v26 = 3;
      v21 = sub_18004B4C8(&v27, &v26, &v40);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1207LL;
        goto LABEL_55;
      }
    }
    else
    {
      v21 = sub_180049C90(&v27, (__int128 *)&v41.left);
      v12 = v21;
      if ( v21 < 0 )
      {
        v22 = 1195LL;
        goto LABEL_55;
      }
    }
    v24 = v27;
    v27 = 0LL;
    *a4 = v24;
    goto LABEL_30;
  }
  v10 = v25;
  v35[0] = v25;
  if ( v25 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 8LL))(v25);
  if ( a2 )
    goto LABEL_9;
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 32LL))(v25, &v28);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1156LL;
LABEL_37:
    sub_1800E45D0(retaddr, v19, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v18);
    goto LABEL_10;
  }
  if ( v28 != 1 )
  {
LABEL_9:
    v11 = v10;
    v10 = 0LL;
    v35[0] = 0LL;
    *a4 = v11;
    v12 = 0;
    goto LABEL_10;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v25 + 64LL))(v25, &v26);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1160LL;
    goto LABEL_37;
  }
  v18 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v25 + 72LL))(v25, &v37);
  v12 = v18;
  if ( v18 < 0 )
  {
    v19 = 1163LL;
    goto LABEL_37;
  }
  *(_DWORD *)v30 = 44;
  *(_OWORD *)&v30[4] = v37;
  *(_QWORD *)&v30[20] = v38;
  *(__m128i *)&v30[28] = v39;
  v31[0] = *(_OWORD *)v30;
  v31[1] = *(_OWORD *)&v30[16];
  v32 = *(__int64 *)((char *)v39.m128i_i64 + 4);
  v33 = _mm_cvtsi128_si32(_mm_srli_si128(v39, 12));
  DWORD2(v31[0]) = (v26 != 1) + 3;
  sub_1800DB3D8(v35);
  v20 = sub_1804E3284(v35, v31);
  v12 = v20;
  if ( v20 >= 0 )
  {
    v10 = v35[0];
    goto LABEL_9;
  }
  sub_1800E45D0(retaddr, 1169LL, "shell\\twinui\\shellpositioners\\lib\\desktoppositioner.cpp", (unsigned int)v20);
  v10 = v35[0];
LABEL_10:
  if ( v10 )
  {
    v35[0] = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
LABEL_12:
  v13 = (volatile signed __int32 *)v25;
  if ( v25 )
  {
    v25 = 0LL;
    v14 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v13 + 16LL);
    if ( v14 == sub_1800DCC50 )
      sub_1800DCC50(v13);
    else
      v14(v13);
  }
  v29 = 0LL;
  v15 = *(__int64 (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)a3 + 16LL);
  if ( v15 == sub_1800DCC50 )
  {
    sub_1800DCC50(a3);
  }
  else if ( v15 == sub_1800DCCF0 )
  {
    sub_1800DCCF0(a3);
  }
  else
  {
    v15(a3);
  }
  v16 = v27;
  if ( v27 )
  {
    v27 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return v12;
}
