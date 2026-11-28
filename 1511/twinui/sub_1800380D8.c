/*
 * XREFs of sub_1800380D8 @ 0x1800380D8
 * Callers:
 *     sub_180034FB8 @ 0x180034FB8 (sub_180034FB8.c)
 * Callees:
 *     sub_180006CE8 @ 0x180006CE8 (sub_180006CE8.c)
 *     sub_180007414 @ 0x180007414 (sub_180007414.c)
 *     sub_180007844 @ 0x180007844 (sub_180007844.c)
 *     sub_180008134 @ 0x180008134 (sub_180008134.c)
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18002AF64 @ 0x18002AF64 (sub_18002AF64.c)
 *     sub_18002B76C @ 0x18002B76C (sub_18002B76C.c)
 *     sub_18003A170 @ 0x18003A170 (sub_18003A170.c)
 *     sub_18003A22C @ 0x18003A22C (sub_18003A22C.c)
 *     sub_18003A39C @ 0x18003A39C (sub_18003A39C.c)
 *     sub_18003A544 @ 0x18003A544 (sub_18003A544.c)
 *     sub_18003A720 @ 0x18003A720 (sub_18003A720.c)
 *     sub_180073650 @ 0x180073650 (sub_180073650.c)
 *     sub_1800905C0 @ 0x1800905C0 (sub_1800905C0.c)
 *     sub_180099A10 @ 0x180099A10 (sub_180099A10.c)
 *     sub_1800CE5C0 @ 0x1800CE5C0 (sub_1800CE5C0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_1800FC5F8 @ 0x1800FC5F8 (sub_1800FC5F8.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_1800380D8(
        _QWORD *a1,
        _OWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 a9,
        __int64 a10)
{
  int v13; // eax
  unsigned int v14; // ebx
  __int64 v15; // rdx
  _OWORD *v16; // rax
  _OWORD *v17; // rcx
  __int128 v18; // xmm1
  __int64 v19; // rsi
  __int64 v20; // rdi
  char v21; // r12
  __int64 v22; // r13
  int v23; // eax
  int v24; // eax
  __int64 (__fastcall *v25)(_QWORD, _QWORD); // rdi
  __int64 (__fastcall *v26)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // rbx
  int v27; // eax
  unsigned int v28; // edi
  BOOL v29; // edi
  int v30; // eax
  __int64 v31; // rsi
  __int64 (__fastcall *v32)(_QWORD *, __int64); // rdi
  int v33; // eax
  __int64 v34; // r14
  __int64 v35; // rsi
  __int64 v36; // rax
  int v37; // eax
  __int64 v38; // rsi
  __int64 v39; // rdi
  __int64 v40; // rax
  int v41; // eax
  __int64 v43; // r9
  __int64 v44; // rdx
  __int64 v45; // rdx
  __int64 v46; // r9
  __int64 v47; // [rsp+38h] [rbp-38h]
  __int64 (__fastcall *v48)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD); // [rsp+50h] [rbp-20h] BYREF
  __int64 (__fastcall *v49)(_DWORD, _DWORD, _DWORD, _DWORD, __int64); // [rsp+58h] [rbp-18h] BYREF
  _BYTE v50[16]; // [rsp+60h] [rbp-10h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]
  __int64 v52; // [rsp+B8h] [rbp+48h] BYREF
  int v53; // [rsp+C0h] [rbp+50h]

  v53 = a3;
  v13 = sub_18003A720(a1, a2, a10);
  v14 = v13;
  if ( v13 < 0 )
  {
    v43 = (unsigned int)v13;
    v44 = 21LL;
  }
  else
  {
    v15 = 3LL;
    v16 = a1 + 35;
    v17 = a2;
    do
    {
      *v16 = *v17;
      v16[1] = v17[1];
      v16[2] = v17[2];
      v16[3] = v17[3];
      v16[4] = v17[4];
      v16[5] = v17[5];
      v16[6] = v17[6];
      v16 += 8;
      v18 = v17[7];
      v17 += 8;
      *(v16 - 1) = v18;
      --v15;
    }
    while ( v15 );
    *v16 = *v17;
    v16[1] = v17[1];
    v16[2] = v17[2];
    v16[3] = v17[3];
    v16[4] = v17[4];
    v16[5] = v17[5];
    v16[6] = v17[6];
    sub_180008134(a1 + 97, a4);
    v19 = a6;
    sub_1800FC5F8(a1 + 99, a6);
    sub_180008134(a1 + 98, a5);
    sub_1800CE5C0(a1 + 100, a7);
    sub_180008134(a1 + 101, a8);
    v20 = a1[27];
    v21 = 1;
    v52 = 0x100000001LL;
    sub_180008184(a1 + 103);
    v22 = a1[28];
    v49 = *(__int64 (__fastcall **)(_DWORD, _DWORD, _DWORD, _DWORD, __int64))(*(_QWORD *)v20 + 112LL);
    if ( v49 == sub_180099A10 )
      v23 = sub_180099A10(v20, v22, v52, (unsigned int)&unk_1805EE458, (__int64)(a1 + 103));
    else
      v23 = v49(v20, v22, v52, &unk_1805EE458, (__int64)(a1 + 103));
    v14 = v23;
    if ( v23 < 0 )
    {
      v43 = (unsigned int)v23;
      v44 = 29LL;
    }
    else
    {
      v52 = (__int64)a1;
      sub_180007844(a1 + 112);
      v24 = sub_18002AF64(a1 + 112, &v52);
      v14 = v24;
      if ( v24 >= 0 )
      {
        sub_180006CE8(a1 + 112, &v49);
        v25 = *(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v19 + 32LL);
        v26 = (__int64 (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))v49;
        if ( v25 == sub_18003A170 )
          v27 = sub_18003A170(v19, v49);
        else
          v27 = v25(v19, v49);
        v28 = v27;
        if ( v27 < 0 )
        {
          v45 = 34LL;
        }
        else
        {
          v29 = v53 == 2;
          sub_1800905C0(a1 + 102);
          v30 = sub_18002B76C(59579, v29, (int)a2 + 368, 13017, (char)v26, a9, a10, v47, a1 + 102);
          v28 = v30;
          if ( v30 < 0 )
          {
            v46 = (unsigned int)v30;
            v45 = 52LL;
LABEL_33:
            sub_1800E45D0(retaddr, v45, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v46);
LABEL_21:
            sub_180007844((__int64 *)&v49);
            return v28;
          }
          v31 = a1[102];
          v32 = *(__int64 (__fastcall **)(_QWORD *, __int64))(*a1 + 64LL);
          if ( (char *)v32 == (char *)sub_180073650 )
            v33 = sub_180073650(a1, v31);
          else
            v33 = v32(a1, v31);
          v28 = v33;
          if ( v33 >= 0 )
          {
            v48 = v26;
            sub_180007414(&v48);
            v34 = a1[97];
            v35 = sub_18003A544(&v52, &v48);
            v36 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v34 + 56LL))(v34);
            v37 = sub_18003A22C(v36, v35);
            v28 = v37;
            if ( v37 < 0 )
            {
              sub_1800E45D0(
                retaddr,
                78LL,
                "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
                (unsigned int)v37);
            }
            else
            {
              v52 = (__int64)v26;
              sub_180007414(&v52);
              v38 = a1[97];
              v39 = sub_18003A544(v50, &v52);
              v40 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v38 + 24LL))(v38);
              v41 = sub_18003A39C(v40, v39);
              v28 = v41;
              if ( v41 < 0 )
              {
                sub_1800E45D0(
                  retaddr,
                  95LL,
                  "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp",
                  (unsigned int)v41);
              }
              else
              {
                v21 = 0;
                v28 = 0;
              }
              sub_180007844(&v52);
            }
            sub_180007844((__int64 *)&v48);
            if ( v21 )
              (*(void (__fastcall **)(_QWORD *))(*a1 + 80LL))(a1);
            goto LABEL_21;
          }
          v45 = 54LL;
        }
        v46 = v28;
        goto LABEL_33;
      }
      sub_1800E45D0(retaddr, 49LL, "shell\\twinui\\multitaskingview\\lib\\CustomWeakReference.h", (unsigned int)v24);
      v43 = v14;
      v44 = 31LL;
    }
  }
  sub_1800E45D0(retaddr, v44, "shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v43);
  return v14;
}
