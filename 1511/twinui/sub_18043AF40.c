/*
 * XREFs of sub_18043AF40 @ 0x18043AF40
 * Callers:
 *     sub_18043A1E0 @ 0x18043A1E0 (sub_18043A1E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180047FCC @ 0x180047FCC (sub_180047FCC.c)
 *     sub_1800B27BC @ 0x1800B27BC (sub_1800B27BC.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010C5EC @ 0x18010C5EC (sub_18010C5EC.c)
 *     sub_18010C694 @ 0x18010C694 (sub_18010C694.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1804394B8 @ 0x1804394B8 (sub_1804394B8.c)
 *     sub_18043950C @ 0x18043950C (sub_18043950C.c)
 *     sub_180439560 @ 0x180439560 (sub_180439560.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall sub_18043AF40(__int64 a1)
{
  volatile signed __int64 *v2; // rbx
  int v3; // edi
  int v4; // eax
  int v5; // eax
  int v6; // eax
  int v7; // eax
  int v8; // r9d
  int v9; // edx
  int v10; // eax
  HANDLE v11; // rbx
  HANDLE CurrentProcess; // rax
  int v13; // r9d
  __int64 *v14; // rsi
  int v15; // eax
  int v16; // edx
  __int64 v17; // rdi
  int v18; // eax
  __int64 v19; // rdi
  int v20; // eax
  int v21; // eax
  __int64 v22; // rdi
  int v23; // eax
  int v24; // edx
  int v25; // eax
  int v26; // edx
  __int64 v28; // [rsp+40h] [rbp-59h] BYREF
  HANDLE hTargetProcessHandle; // [rsp+48h] [rbp-51h] BYREF
  __int64 v30; // [rsp+50h] [rbp-49h] BYREF
  __int64 v31; // [rsp+58h] [rbp-41h] BYREF
  __int64 (__fastcall ***v32)(_QWORD, void *, __int64 *); // [rsp+60h] [rbp-39h] BYREF
  __int64 v33; // [rsp+68h] [rbp-31h] BYREF
  __int64 v34[2]; // [rsp+70h] [rbp-29h] BYREF
  __int128 v35; // [rsp+80h] [rbp-19h] BYREF
  volatile signed __int64 *v36; // [rsp+90h] [rbp-9h] BYREF
  HANDLE TargetHandle; // [rsp+98h] [rbp-1h] BYREF
  __int64 v38; // [rsp+A0h] [rbp+7h] BYREF
  __int64 v39; // [rsp+A8h] [rbp+Fh] BYREF
  HANDLE hSourceHandle[8]; // [rsp+B0h] [rbp+17h] BYREF
  _UNKNOWN *retaddr; // [rsp+F8h] [rbp+5Fh]
  unsigned int v42; // [rsp+100h] [rbp+67h] BYREF
  __int64 v43; // [rsp+108h] [rbp+6Fh] BYREF
  volatile signed __int32 *v44; // [rsp+110h] [rbp+77h] BYREF
  __int64 v45; // [rsp+118h] [rbp+7Fh] BYREF

  hSourceHandle[1] = (HANDLE)-2LL;
  v36 = *(volatile signed __int64 **)(a1 + 208);
  v2 = v36;
  sub_18010C5EC((__int64 *)&v36);
  if ( v2 )
  {
    v43 = 0LL;
    sub_180008184(&v43);
    v4 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64 *))v2)(v2, &unk_1806A9408, &v43);
    v3 = v4;
    if ( v4 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        180,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v4);
LABEL_57:
      sub_180008184(&v43);
      goto LABEL_58;
    }
    v33 = 0LL;
    v5 = sub_180439560((_QWORD *)(a1 + 200), &v33);
    v3 = v5;
    if ( v5 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        184,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v5);
LABEL_56:
      sub_180008184(&v33);
      goto LABEL_57;
    }
    v31 = 0LL;
    sub_180008184(&v31);
    v6 = (**(__int64 (__fastcall ***)(volatile signed __int64 *, void *, __int64 *))v2)(v2, &unk_1805FE8E0, &v31);
    v3 = v6;
    if ( v6 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        190,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v6);
LABEL_55:
      sub_180008184(&v31);
      goto LABEL_56;
    }
    hTargetProcessHandle = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HANDLE *))(*(_QWORD *)v31 + 32LL))(
           v31,
           64LL,
           0LL,
           &hTargetProcessHandle);
    v3 = v7;
    if ( v7 < 0 )
    {
      v8 = v7;
      v9 = 193;
LABEL_17:
      sub_1800E45D0(
        (int)retaddr,
        v9,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v8);
      goto LABEL_54;
    }
    v35 = *(_OWORD *)(a1 + 148);
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE *))(*(_QWORD *)v33 + 48LL))(v33, &v35, hSourceHandle);
    v3 = v10;
    if ( v10 < 0 )
    {
      v8 = v10;
      v9 = 196;
      goto LABEL_17;
    }
    v11 = hSourceHandle[0];
    CurrentProcess = GetCurrentProcess();
    if ( !DuplicateHandle(CurrentProcess, v11, hTargetProcessHandle, &TargetHandle, 1u, 0, 9u) )
    {
      v3 = sub_180047FCC(
             (int)retaddr,
             204,
             (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
             v13);
LABEL_54:
      sub_180142FFC(&hTargetProcessHandle);
      goto LABEL_55;
    }
    v35 = *(_OWORD *)(a1 + 148);
    v3 = (*(__int64 (__fastcall **)(__int64, __int128 *, HANDLE))(*(_QWORD *)v43 + 56LL))(v43, &v35, TargetHandle);
    DuplicateHandle(hTargetProcessHandle, TargetHandle, hTargetProcessHandle, 0LL, 0, 0, 1u);
    if ( v3 < 0 )
    {
      v8 = v3;
      v9 = 218;
      goto LABEL_17;
    }
    v42 = 0;
    v38 = 0LL;
    v28 = 0LL;
    v14 = (__int64 *)(a1 + 216);
    v15 = sub_1804394B8((_QWORD *)(a1 + 216), &v28);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 225;
LABEL_28:
      sub_1800E45D0(
        (int)retaddr,
        v16,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v15);
LABEL_53:
      sub_180008184(&v28);
      goto LABEL_54;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v28 + 48LL))(v28, &v42);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 226;
      goto LABEL_28;
    }
    v15 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v28 + 56LL))(v28, &v38);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 227;
      goto LABEL_28;
    }
    v39 = 0LL;
    v35 = *(_OWORD *)(a1 + 148);
    v15 = (*(__int64 (__fastcall **)(__int64, __int128 *, _QWORD, __int64, __int64 *))(*(_QWORD *)v43 + 64LL))(
            v43,
            &v35,
            v42,
            v38,
            &v39);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 231;
      goto LABEL_28;
    }
    v35 = *(_OWORD *)(a1 + 148);
    v15 = (*(__int64 (__fastcall **)(__int64, __int128 *, __int64))(*(_QWORD *)v33 + 80LL))(v33, &v35, v39);
    v3 = v15;
    if ( v15 < 0 )
    {
      v16 = 232;
      goto LABEL_28;
    }
    v30 = 0LL;
    v17 = *v14;
    sub_180008184(&v30);
    v18 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 80LL))(v17, &v30);
    v3 = v18;
    if ( v18 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        236,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v18);
LABEL_52:
      sub_180008184(&v30);
      goto LABEL_53;
    }
    v32 = 0LL;
    v19 = *v14;
    sub_180008184((__int64 *)&v32);
    v20 = (*(__int64 (__fastcall **)(__int64, __int64 (__fastcall ****)(_QWORD, void *, __int64 *)))(*(_QWORD *)v19 + 56LL))(
            v19,
            &v32);
    v3 = v20;
    if ( v20 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        239,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v20);
LABEL_51:
      sub_180008184((__int64 *)&v32);
      goto LABEL_52;
    }
    v45 = 0LL;
    sub_180008184(&v45);
    v21 = (**v32)(v32, &unk_1806CA018, &v45);
    v3 = v21;
    if ( v21 < 0 )
    {
      sub_1800E45D0(
        (int)retaddr,
        242,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v21);
LABEL_50:
      sub_180008184(&v45);
      goto LABEL_51;
    }
    v44 = 0LL;
    v22 = v45;
    sub_1800B27BC(&v44);
    v23 = (*(__int64 (__fastcall **)(__int64, volatile signed __int32 **))(*(_QWORD *)v22 + 24LL))(v22, &v44);
    v3 = v23;
    if ( v23 < 0 )
    {
      v24 = 245;
LABEL_41:
      sub_1800E45D0(
        (int)retaddr,
        v24,
        (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
        v23);
LABEL_49:
      sub_1800B27BC(&v44);
      goto LABEL_50;
    }
    sub_1800CA7D0((__int64 *)(a1 + 304));
    v23 = (**(__int64 (__fastcall ***)(volatile signed __int32 *, void *, __int64))v44)(v44, &unk_1805EE438, a1 + 304);
    v3 = v23;
    if ( v23 < 0 )
    {
      v24 = 246;
      goto LABEL_41;
    }
    v23 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64))(**(_QWORD **)(a1 + 184) + 128LL))(
            *(_QWORD *)(a1 + 184),
            *(_QWORD *)(a1 + 304),
            1LL);
    v3 = v23;
    if ( v23 < 0 )
    {
      v24 = 247;
      goto LABEL_41;
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224));
    v34[0] = 0LL;
    v25 = sub_18043950C((_QWORD *)(a1 + 336), v34);
    v3 = v25;
    if ( v25 >= 0 )
    {
      v25 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v34[0] + 40LL))(v34[0], v30);
      v3 = v25;
      if ( v25 >= 0 )
      {
        *(_BYTE *)(a1 + 168) = 1;
        v3 = 0;
        goto LABEL_48;
      }
      v26 = 255;
    }
    else
    {
      v26 = 254;
    }
    sub_1800E45D0(
      (int)retaddr,
      v26,
      (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
      v25);
LABEL_48:
    sub_180008184(v34);
    goto LABEL_49;
  }
  v3 = -2147418113;
  sub_1800E45D0(
    (int)retaddr,
    177,
    (int)"shell\\twinui\\picker\\apptoapp\\componentuihostedactivationmanager.cpp",
    -2147418113);
LABEL_58:
  sub_18010C694(&v36);
  return (unsigned int)v3;
}
