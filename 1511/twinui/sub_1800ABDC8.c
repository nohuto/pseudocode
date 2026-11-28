/*
 * XREFs of sub_1800ABDC8 @ 0x1800ABDC8
 * Callers:
 *     sub_18000EC50 @ 0x18000EC50 (sub_18000EC50.c)
 *     sub_1800AC1E0 @ 0x1800AC1E0 (sub_1800AC1E0.c)
 *     sub_1800AC400 @ 0x1800AC400 (sub_1800AC400.c)
 *     sub_180291470 @ 0x180291470 (sub_180291470.c)
 * Callees:
 *     sub_1800458CC @ 0x1800458CC (sub_1800458CC.c)
 *     sub_18005C8B4 @ 0x18005C8B4 (sub_18005C8B4.c)
 *     sub_1800A2BBC @ 0x1800A2BBC (sub_1800A2BBC.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3830 @ 0x1800A3830 (sub_1800A3830.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AC2FC @ 0x1800AC2FC (sub_1800AC2FC.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     sub_18010CD9C @ 0x18010CD9C (sub_18010CD9C.c)
 *     sub_18010CDBC @ 0x18010CDBC (sub_18010CDBC.c)
 *     sub_18011E1C8 @ 0x18011E1C8 (sub_18011E1C8.c)
 *     sub_18012C18C @ 0x18012C18C (sub_18012C18C.c)
 *     sub_18012C1A0 @ 0x18012C1A0 (sub_18012C1A0.c)
 *     sub_18012C1C4 @ 0x18012C1C4 (sub_18012C1C4.c)
 *     sub_18012C21C @ 0x18012C21C (sub_18012C21C.c)
 *     sub_18013E268 @ 0x18013E268 (sub_18013E268.c)
 *     sub_180142F64 @ 0x180142F64 (sub_180142F64.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800ABDC8(__int64 a1, __int64 a2, char a3)
{
  int v6; // esi
  int v7; // r12d
  __int64 v8; // rdx
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // r13
  DWORD v12; // ebx
  _BYTE *v13; // r15
  int v14; // edx
  LSTATUS ValueW; // eax
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  bool v19; // sf
  char v20; // al
  int v21; // r10d
  char v22; // r9
  unsigned int v23; // r8d
  __int64 v24; // r12
  int v25; // edi
  int v26; // r15d
  HWND v27; // r14
  int v28; // ebx
  int v29; // edi
  int v30; // eax
  int v31; // ebx
  HWND v32; // rax
  __int64 v33; // rdi
  int v34; // eax
  __int64 v36; // xmm0_8
  int v37; // eax
  __int64 v38; // rdx
  int v39; // [rsp+48h] [rbp-C0h] BYREF
  DWORD pcbData; // [rsp+4Ch] [rbp-BCh] BYREF
  BOOL v41; // [rsp+50h] [rbp-B8h] BYREF
  int pvData; // [rsp+54h] [rbp-B4h] BYREF
  __int64 v43; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v45; // [rsp+68h] [rbp-A0h]
  __int128 v46; // [rsp+70h] [rbp-98h] BYREF
  __int64 v47; // [rsp+80h] [rbp-88h]
  int X[4]; // [rsp+88h] [rbp-80h] BYREF
  __int64 (__fastcall **v49)(); // [rsp+98h] [rbp-70h] BYREF
  __int64 *v50; // [rsp+A0h] [rbp-68h] BYREF
  int v51; // [rsp+B8h] [rbp-50h]
  int v52; // [rsp+D0h] [rbp-38h]
  _BYTE v53[32]; // [rsp+D8h] [rbp-30h] BYREF
  __int64 v54; // [rsp+F8h] [rbp-10h]
  void *Block; // [rsp+110h] [rbp+8h]
  char v56; // [rsp+118h] [rbp+10h]
  _BYTE v57[168]; // [rsp+128h] [rbp+20h] BYREF
  volatile signed __int32 *v58; // [rsp+1D0h] [rbp+C8h] BYREF
  void *retaddr; // [rsp+220h] [rbp+118h]

  v47 = -2LL;
  v45 = a2;
  sub_18010CD9C(&v49);
  v6 = (int)*(float *)(a2 + 52);
  v7 = (int)*(float *)(a2 + 56);
  *(_OWORD *)X = 0LL;
  v46 = 0uLL;
  v9 = sub_18005C8B4(*(_QWORD *)(a1 + 504), v8, X, &pcbData, (bool *)&v39, &v46, &v44);
  v10 = v9;
  if ( v9 < 0 )
  {
    sub_1800E45D0(
      retaddr,
      836LL,
      "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp",
      (unsigned int)v9);
    goto LABEL_30;
  }
  v11 = a1 + 672;
  *(_DWORD *)(a1 + 728) = sub_18013E268(96LL);
  v12 = pcbData;
  *(_DWORD *)(a1 + 712) = pcbData;
  sub_18012C21C(a1 + 672);
  v13 = (_BYTE *)(a2 + 60);
  if ( *v13 )
    goto LABEL_13;
  if ( v6 >= X[2] - X[0] )
    v6 = X[2] - X[0];
  if ( v7 >= X[3] - X[1] )
    v7 = X[3] - X[1];
  v14 = sub_18012C1C4(a1 + 672, (unsigned int)v7);
  if ( v12 == 2 )
  {
LABEL_44:
    X[0] = X[2] - v6;
LABEL_10:
    if ( v12 == 3 )
      X[1] = X[3] - v14;
    goto LABEL_12;
  }
  if ( ((v12 - 1) & 0xFFFFFFFD) == 0 )
  {
    if ( !(_BYTE)v39 )
      goto LABEL_10;
    goto LABEL_44;
  }
LABEL_12:
  X[2] = v6 + X[0];
  X[3] = v14 + X[1];
LABEL_13:
  pvData = 0;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\Themes\\Personalize",
             L"EnableTransparency",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  v19 = ValueW < 0;
  if ( ValueW > 0 )
    v19 = 1;
  v41 = v19 || pvData;
  LOBYTE(v18) = *v13;
  LOBYTE(v17) = v39;
  v20 = sub_1800AC2FC(v16, v12, v17, v18);
  if ( v22 || (v23 = 3, !v21) )
    v23 = 0;
  sub_1800A2BBC(a1 + 304, v20, v23, 0, 0LL);
  pcbData = X[3] - X[1];
  LODWORD(v43) = X[2] - X[0];
  sub_18010CDBC(
    (unsigned int)&v49,
    (unsigned int)X,
    (unsigned int)&X[1],
    (unsigned int)&v43,
    (__int64)&pcbData,
    (__int64)v13,
    (__int64)&v41);
  *(float *)(a1 + 648) = (float)(X[2] - X[0]);
  *(float *)(a1 + 652) = (float)(X[3] - X[1]);
  if ( (unsigned __int8)sub_180142F64() )
  {
    v37 = sub_18013E268(8LL);
    InflateRect((LPRECT)X, v37, v37);
  }
  if ( *(_BYTE *)(a1 + 878) )
    goto LABEL_39;
  if ( (a3 & 2) != 0 )
    goto LABEL_24;
  if ( *v13 || (v34 = sub_1800458CC(a1 + 672, a1 + 304, a1 + 64), v10 = v34, v34 >= 0) )
  {
LABEL_39:
    if ( (a3 & 2) == 0 )
    {
      if ( (a3 & 1) != 0 )
      {
LABEL_27:
        v33 = *(_QWORD *)(v45 + 24);
        if ( !v33
          || (v34 = (*(__int64 (__fastcall **)(_QWORD, int *))(*(_QWORD *)v33 + 32LL))(*(_QWORD *)(v45 + 24), X),
              v10 = v34,
              v34 >= 0) )
        {
          sub_1800A3830((__int64)&v49, 0);
          v10 = 0;
          goto LABEL_30;
        }
        v38 = 910LL;
        goto LABEL_48;
      }
      v36 = *(_QWORD *)(a1 + 664);
      *(_DWORD *)(a1 + 716) = *(_DWORD *)(a1 + 660);
      *(_QWORD *)(a1 + 720) = v36;
    }
LABEL_24:
    if ( (a3 & 1) == 0 )
    {
      v24 = *(_QWORD *)(a1 + 336);
      if ( v24 )
      {
        v25 = X[3] - X[1];
        v26 = X[2] - X[0];
        v27 = *(HWND *)(a1 + 680);
        v28 = sub_18012C1A0(v11);
        v29 = sub_18012C18C(v11) + v28 + v25;
        v30 = sub_18012C1A0(v11);
        v31 = X[1] - v30;
        v32 = (HWND)sub_18011E1C8(v24);
        SetWindowPos(v27, v32, X[0], v31, v26, v29, 0x410u);
      }
    }
    goto LABEL_27;
  }
  v38 = 888LL;
LABEL_48:
  sub_1800E45D0(retaddr, v38, "shell\\twinui\\experiencemanagers\\lib\\startexperiencemanager.cpp", (unsigned int)v34);
LABEL_30:
  v49 = off_18060B3F8;
  sub_1800A35D0((__int64)&v49);
  sub_1800A4C7C(&v58);
  sub_1800A3DF8((__int64)v57);
  if ( v56 )
  {
    free(Block);
    v56 = 0;
  }
  Block = 0LL;
  if ( v52 == 1 )
  {
    v52 = 2;
    sub_1801E5830(v54, v53);
  }
  v52 = 3;
  if ( v51 )
    sub_1800A4E84(&v50);
  return v10;
}
