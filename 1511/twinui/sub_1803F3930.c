/*
 * XREFs of sub_1803F3930 @ 0x1803F3930
 * Callers:
 *     sub_1803F3590 @ 0x1803F3590 (sub_1803F3590.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180008EC8 @ 0x180008EC8 (sub_180008EC8.c)
 *     sub_18002FF00 @ 0x18002FF00 (sub_18002FF00.c)
 *     sub_1800354D4 @ 0x1800354D4 (sub_1800354D4.c)
 *     sub_180036EF4 @ 0x180036EF4 (sub_180036EF4.c)
 *     sub_18005CB94 @ 0x18005CB94 (sub_18005CB94.c)
 *     sub_18005E6B4 @ 0x18005E6B4 (sub_18005E6B4.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C5F00 @ 0x1800C5F00 (sub_1800C5F00.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_1803F3930(__int64 *a1, __int64 a2, __int64 a3)
{
  int v4; // edi
  int v6; // eax
  char v7; // r12
  int v8; // ebx
  float v9; // xmm0_4
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 *v13; // r15
  int v14; // eax
  int v15; // r9d
  int v16; // edx
  _DWORD *v17; // rcx
  LANGID ThreadUILanguage; // ax
  float v19; // xmm1_4
  float v20; // xmm0_4
  _DWORD *v21; // rax
  int v22; // eax
  __int64 v23; // rsi
  __int64 v24; // rcx
  float v25; // xmm0_4
  unsigned int v26; // ecx
  int v27; // eax
  __int64 v28; // rax
  float v29; // xmm0_4
  void (__fastcall *v30)(__int64, __int64 *, __int64); // rbx
  __int64 v32; // [rsp+48h] [rbp-89h] BYREF
  __int64 v33; // [rsp+50h] [rbp-81h]
  wchar_t *v34[3]; // [rsp+58h] [rbp-79h] BYREF
  __int128 v35; // [rsp+70h] [rbp-61h] BYREF
  __int64 v36; // [rsp+80h] [rbp-51h] BYREF
  float v37; // [rsp+88h] [rbp-49h]
  float v38; // [rsp+8Ch] [rbp-45h]
  float v39[2]; // [rsp+90h] [rbp-41h] BYREF
  float v40; // [rsp+98h] [rbp-39h]
  float v41; // [rsp+9Ch] [rbp-35h]
  __int128 v42; // [rsp+A0h] [rbp-31h] BYREF
  float v43[10]; // [rsp+B0h] [rbp-21h] BYREF
  _UNKNOWN *retaddr; // [rsp+130h] [rbp+5Fh]

  v33 = a3;
  v4 = a3;
  if ( sub_18002FF00(*a1)
    || *(_BYTE *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 776) + 56LL))(*(_QWORD *)(*a1 + 776))
    || (LOBYTE(v6) = sub_1800354D4(*a1), v7 = 1, v6) )
  {
    v7 = 0;
  }
  v32 = 0LL;
  v8 = sub_180140BA4(0xBEu);
  if ( v7 )
    v36 = *(_QWORD *)(*a1 + 368);
  else
    v36 = 0x3F8000003F800000LL;
  v9 = sub_18005E6B4((float *)&v36);
  v42 = *sub_180008EC8(&v35, v8, v9);
  sub_180008184(&v32);
  v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64 *))(*(_QWORD *)a2 + 64LL))(a2, &v42, 0LL, &v32);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v12 = *a1;
    memset(v34, 0, sizeof(v34));
    v13 = (__int64 *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(v12 + 776) + 24LL))(*(_QWORD *)(v12 + 776));
    memset(v43, 0, 0x24uLL);
    v14 = sub_180036EF4(v13, *(_QWORD **)(*a1 + 800), *(_QWORD *)(*a1 + 808), (__int64)v43);
    v11 = v14;
    if ( v14 < 0 )
    {
      v15 = v14;
      v16 = 335;
LABEL_18:
      sub_1800E45D0((int)retaddr, v16, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v15);
LABEL_33:
      sub_1800C57DC((__int64)v34);
      goto LABEL_34;
    }
    v17 = (_DWORD *)*a1;
    v39[0] = (float)*(int *)(*a1 + 320);
    v39[1] = (float)(int)v17[82];
    v40 = (float)(v4 - v17[162] - v17[81]);
    v41 = (float)(HIDWORD(v33) - v17[83] - v17[78]);
    ThreadUILanguage = GetThreadUILanguage();
    if ( (unsigned int)sub_18005CB94(ThreadUILanguage) )
    {
      v19 = (float)v4 - v39[0];
      v20 = (float)v4 - v40;
      v40 = v19;
      v39[0] = v20;
    }
    else
    {
      v19 = v40;
      v20 = v39[0];
    }
    if ( v43[2] > (float)(v19 - v20) )
    {
      v21 = (_DWORD *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(*a1 + 776) + 48LL))(*(_QWORD *)(*a1 + 776));
      v22 = sub_1800C5F00(v34, L"%d", (unsigned int)(*v21 + 1));
      v11 = v22;
      if ( v22 < 0 )
      {
        v15 = v22;
        v16 = 353;
        goto LABEL_18;
      }
      v13 = (__int64 *)v34;
    }
    v23 = v13[1];
    v36 = *(_QWORD *)(*a1 + 808);
    if ( v23 == -1 )
    {
      if ( *v13 )
      {
        do
          ++v23;
        while ( *(_WORD *)(*v13 + 2 * v23) );
      }
      else
      {
        LODWORD(v23) = 0;
      }
    }
    (*(void (__fastcall **)(__int64, __int64, _QWORD, __int64, float *, __int64, _DWORD, _DWORD))(*(_QWORD *)a2 + 216LL))(
      a2,
      *v13,
      (unsigned int)v23,
      v36,
      v39,
      v32,
      0,
      0);
    if ( v7 && (v24 = *a1, !*(_BYTE *)(*a1 + 909)) || (v24 = *a1, *(_DWORD *)(*a1 + 904)) )
    {
      if ( *(_DWORD *)(v24 + 904) )
      {
        v25 = sub_18005E6B4((float *)(v24 + 352));
        v26 = 189;
      }
      else
      {
        v25 = sub_18005E6B4((float *)(v24 + 344));
        v26 = 188;
      }
      v27 = sub_180140BA4(v26);
      v42 = *sub_180008EC8(&v35, v27, v25);
      (*(void (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v32 + 64LL))(v32, &v42);
      v28 = *a1;
      LODWORD(v36) = 0;
      v29 = (float)(HIDWORD(v33) - *(_DWORD *)(v28 + 312));
      v30 = *(void (__fastcall **)(__int64, __int64 *, __int64))(*(_QWORD *)a2 + 136LL);
      v37 = (float)v4;
      *((float *)&v36 + 1) = v29;
      v38 = (float)SHIDWORD(v33);
      v30(a2, &v36, v32);
    }
    v11 = 0;
    goto LABEL_33;
  }
  sub_1800E45D0((int)retaddr, 330, (int)"shell\\twinui\\multitaskingview\\lib\\virtualdesktopitemelement.cpp", v10);
LABEL_34:
  sub_180008184(&v32);
  return v11;
}
