/*
 * XREFs of sub_1803FDE40 @ 0x1803FDE40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002C5A4 @ 0x18002C5A4 (sub_18002C5A4.c)
 *     sub_180030648 @ 0x180030648 (sub_180030648.c)
 *     sub_180088A04 @ 0x180088A04 (sub_180088A04.c)
 *     sub_180088B08 @ 0x180088B08 (sub_180088B08.c)
 *     sub_180127748 @ 0x180127748 (sub_180127748.c)
 *     sub_18012BE0C @ 0x18012BE0C (sub_18012BE0C.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1803F9718 @ 0x1803F9718 (sub_1803F9718.c)
 *     sub_1803FD908 @ 0x1803FD908 (sub_1803FD908.c)
 *     sub_1803FD9DC @ 0x1803FD9DC (sub_1803FD9DC.c)
 *     sub_1803FDB64 @ 0x1803FDB64 (sub_1803FDB64.c)
 *     sub_1803FDC8C @ 0x1803FDC8C (sub_1803FDC8C.c)
 *     sub_1803FDCF0 @ 0x1803FDCF0 (sub_1803FDCF0.c)
 *     sub_1803FDD34 @ 0x1803FDD34 (sub_1803FDD34.c)
 *     sub_1803FDD74 @ 0x1803FDD74 (sub_1803FDD74.c)
 *     sub_1803FDDBC @ 0x1803FDDBC (sub_1803FDDBC.c)
 */

__int64 __fastcall sub_1803FDE40(__int64 a1)
{
  _QWORD *v2; // r12
  __int64 v3; // rdi
  __int64 i; // rsi
  bool v5; // bl
  volatile signed __int32 *v6; // rax
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // edi
  _QWORD *v10; // r15
  _QWORD *v11; // rsi
  int v12; // eax
  __int64 v13; // rsi
  __int64 j; // rdi
  bool v15; // bl
  volatile signed __int32 *v16; // rax
  __int64 v17; // r15
  __int64 v18; // rsi
  bool v19; // bl
  __int128 v20; // xmm0
  volatile signed __int32 *v21; // rax
  __int64 v22; // rsi
  __int64 v23; // rdi
  bool v24; // bl
  _BOOL8 v25; // r15
  __int64 *v26; // rdi
  __int64 *v27; // rsi
  __int64 v28; // rdi
  volatile signed __int32 *v30; // [rsp+38h] [rbp-D0h] BYREF
  volatile signed __int32 **v31[2]; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+50h] [rbp-B8h]
  __int64 v33; // [rsp+58h] [rbp-B0h] BYREF
  __int64 *v34[2]; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v35; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v36[28]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v37; // [rsp+94h] [rbp-74h]
  __int64 v38; // [rsp+A0h] [rbp-68h] BYREF
  __int64 v39; // [rsp+A8h] [rbp-60h] BYREF
  __int64 v40; // [rsp+B0h] [rbp-58h]
  __int64 v41; // [rsp+B8h] [rbp-50h]
  _BYTE v42[8]; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v43; // [rsp+C8h] [rbp-40h] BYREF
  __int128 v44; // [rsp+D0h] [rbp-38h]
  __int64 v45; // [rsp+E0h] [rbp-28h] BYREF
  int v46; // [rsp+E8h] [rbp-20h]
  __int64 v47; // [rsp+ECh] [rbp-1Ch]
  __int64 v48; // [rsp+F4h] [rbp-14h]
  __int64 v49; // [rsp+FCh] [rbp-Ch]
  __int64 v50; // [rsp+104h] [rbp-4h]
  _UNKNOWN *retaddr; // [rsp+140h] [rbp+38h]

  v30 = *(volatile signed __int32 **)(a1 + 8);
  sub_180007414(&v30);
  sub_180088B08((__int64 *)v34, (__int64 *)&v30, (__int64 *)&xmmword_1805EE448, 0LL);
  sub_180127748(&v30);
  v2 = (_QWORD *)(a1 + 16);
  *(_BYTE *)(a1 + 224) = 0;
  v3 = *(_QWORD *)(a1 + 16);
  for ( i = v3 + 32LL * *(_QWORD *)(a1 + 24); v3 != i; v3 += 32LL )
  {
    sub_1803FDCF0((__int64)v42, v3);
    v35 = 0LL;
    memset(v36, 0, sizeof(v36));
    v31[0] = (volatile signed __int32 **)v42;
    v37 = 0LL;
    v5 = (int)sub_1803FD9DC((_QWORD *)(a1 + 144), (__int64)v31, (__int64)&v35, &v30) >= 0;
    sub_18002C5A4(&v35);
    if ( v5 )
    {
      sub_1803FDCF0((__int64)&v35, (__int64)v42);
      v6 = *(volatile signed __int32 **)a1;
      *(_OWORD *)&v36[8] = *(_OWORD *)(*(_QWORD *)(a1 + 144) + 48LL * (_QWORD)v30 + 28);
      (*((void (__fastcall **)(__int64, __int64 *))v6 + 16))(a1, &v35);
      sub_18002C5A4((__int64 *)v36);
    }
    sub_18002C5A4(&v43);
  }
  v33 = 0LL;
  v31[0] = (volatile signed __int32 **)a1;
  sub_180007414(v31);
  v31[0] = (volatile signed __int32 **)a1;
  sub_180007414(v31);
  sub_180030648(&v33);
  v30 = (volatile signed __int32 *)a1;
  sub_180007414(&v30);
  v33 = 0LL;
  v30 = (volatile signed __int32 *)a1;
  sub_180007414(&v30);
  LOBYTE(v7) = v32;
  v9 = sub_1803FD908(v7, (__int64 *)&v30, v8, &v33);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  if ( v9 >= 0 )
  {
    v10 = *(_QWORD **)(a1 + 48);
    v11 = &v10[2 * *(_QWORD *)(a1 + 56)];
    while ( v10 != v11 )
    {
      sub_1803FDD34(v31, v10);
      v12 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 ***, __int64))(*(_QWORD *)a1 + 136LL))(
              a1,
              v31,
              v33);
      if ( v12 < 0 )
      {
        sub_180145174(
          (int)retaddr,
          145,
          (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp",
          v12);
        (*((void (__fastcall **)(volatile signed __int32 **))*v31[0] + 10))(v31[0]);
      }
      sub_1803F9718((__int64 *)v31);
      v10 += 2;
    }
  }
  else
  {
    sub_180145174((int)retaddr, 141, (int)"shell\\twinui\\multitaskingview\\lib\\itemanimationcoordinatorbase.cpp", v9);
    sub_1803FDDBC((__int64 *)v31);
  }
  v13 = *(_QWORD *)(a1 + 80);
  for ( j = v13 + 32LL * *(_QWORD *)(a1 + 88); v13 != j; v13 += 32LL )
  {
    sub_1803FDCF0((__int64)v42, v13);
    v35 = 0LL;
    memset(v36, 0, sizeof(v36));
    v31[0] = (volatile signed __int32 **)v42;
    v37 = 0LL;
    v15 = (int)sub_1803FD9DC((_QWORD *)(a1 + 144), (__int64)v31, (__int64)&v35, &v30) >= 0;
    sub_18002C5A4(&v35);
    if ( v15 )
    {
      sub_1803FDCF0((__int64)&v35, (__int64)v42);
      v16 = *(volatile signed __int32 **)a1;
      *(_OWORD *)&v36[8] = *(_OWORD *)(*(_QWORD *)(a1 + 144) + 48LL * (_QWORD)v30 + 28);
      (*((void (__fastcall **)(__int64, __int64 *))v16 + 18))(a1, &v35);
      sub_18002C5A4((__int64 *)v36);
    }
    sub_18002C5A4(&v43);
  }
  v17 = *(_QWORD *)(a1 + 112);
  v18 = v17 + 32LL * *(_QWORD *)(a1 + 120);
  if ( v17 != v18 )
  {
    do
    {
      sub_1803FDCF0((__int64)&v35, v17);
      sub_1803FDCF0((__int64)v42, (__int64)&v35);
      v45 = 0LL;
      v46 = 0;
      v47 = 0LL;
      v31[0] = (volatile signed __int32 **)&v35;
      v48 = 0LL;
      v49 = 0LL;
      v50 = 0LL;
      v19 = (int)sub_1803FD9DC((_QWORD *)(a1 + 144), (__int64)v31, (__int64)&v45, &v30) >= 0;
      sub_18002C5A4(&v45);
      if ( v19 )
        v20 = *(_OWORD *)(*(_QWORD *)(a1 + 144) + 48LL * (_QWORD)v30 + 12);
      else
        v20 = *(_OWORD *)(*(__int64 (__fastcall **)(_QWORD, __int64 *))(**(_QWORD **)v36 + 88LL))(*(_QWORD *)v36, &v38);
      v21 = *(volatile signed __int32 **)a1;
      v44 = v20;
      (*((void (__fastcall **)(__int64, _BYTE *))v21 + 19))(a1, v42);
      sub_18002C5A4(&v43);
      sub_18002C5A4((__int64 *)v36);
      v17 += 32LL;
    }
    while ( v17 != v18 );
    v2 = (_QWORD *)(a1 + 16);
  }
  v22 = *(_QWORD *)(a1 + 144);
  v23 = v22 + 48LL * *(_QWORD *)(a1 + 152);
  while ( v22 != v23 )
  {
    sub_1803FDD74((__int64)&v45, v22);
    v31[0] = (volatile signed __int32 **)&v45;
    v39 = 0LL;
    v38 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v24 = (int)sub_1803FDB64(v2, v31, (__int64)&v38, &v30) >= 0;
    sub_18002C5A4(&v39);
    v39 = 0LL;
    v38 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v25 = (int)sub_1803FDB64((_QWORD *)(a1 + 80), v31, (__int64)&v38, &v30) >= 0;
    sub_18002C5A4(&v39);
    if ( !v24 && !v25 )
      (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 160LL))(a1, &v45);
    sub_18002C5A4(&v45);
    v22 += 48LL;
  }
  v26 = *(__int64 **)(a1 + 176);
  v27 = &v26[3 * *(_QWORD *)(a1 + 184)];
  while ( v26 != v27 )
  {
    sub_1803FDC8C((__int64)&v38, v26);
    (*(void (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a1 + 168LL))(a1, &v38);
    sub_180008184(&v38);
    v26 += 3;
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 208) + 32LL))(*(_QWORD *)(a1 + 208), 0LL);
  sub_180127748((volatile signed __int32 **)(a1 + 208));
  v28 = *(_QWORD *)(a1 + 216);
  if ( v28 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v28 + 32LL))(*(_QWORD *)(a1 + 216));
    sub_18012BE0C((volatile signed __int32 **)(a1 + 216));
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 16LL))(a1);
  sub_180030648(&v33);
  sub_180088A04(v34);
  return 0LL;
}
