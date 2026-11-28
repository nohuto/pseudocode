/*
 * XREFs of sub_180213D20 @ 0x180213D20
 * Callers:
 *     sub_18020EE80 @ 0x18020EE80 (sub_18020EE80.c)
 *     sub_18020EEC0 @ 0x18020EEC0 (sub_18020EEC0.c)
 * Callees:
 *     sub_1800B2E90 @ 0x1800B2E90 (sub_1800B2E90.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 *     sub_180145174 @ 0x180145174 (sub_180145174.c)
 *     sub_180207290 @ 0x180207290 (sub_180207290.c)
 *     sub_180208A40 @ 0x180208A40 (sub_180208A40.c)
 *     sub_1802098E8 @ 0x1802098E8 (sub_1802098E8.c)
 *     sub_18020A2F4 @ 0x18020A2F4 (sub_18020A2F4.c)
 *     sub_18020A5C4 @ 0x18020A5C4 (sub_18020A5C4.c)
 *     sub_180214F64 @ 0x180214F64 (sub_180214F64.c)
 *     sub_18055FBC4 @ 0x18055FBC4 (sub_18055FBC4.c)
 *     sub_18057EB08 @ 0x18057EB08 (sub_18057EB08.c)
 *     sub_18057EBA8 @ 0x18057EBA8 (sub_18057EBA8.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall sub_180213D20(__int64 a1, __int64 a2, __int64 *a3)
{
  void *v6; // rbx
  int v7; // edi
  int v8; // eax
  int v9; // eax
  __int64 v10; // rdx
  void *v11; // rcx
  char v12; // si
  void *v13; // r8
  void *v14; // rax
  char v15; // r9
  __int64 v16; // r8
  unsigned int v17; // edi
  void *v19; // [rsp+38h] [rbp-69h] BYREF
  void *v20; // [rsp+40h] [rbp-61h] BYREF
  void *v21; // [rsp+48h] [rbp-59h] BYREF
  void *v22; // [rsp+50h] [rbp-51h] BYREF
  _DWORD v23[4]; // [rsp+58h] [rbp-49h] BYREF
  __int64 v24; // [rsp+68h] [rbp-39h] BYREF
  int v25; // [rsp+70h] [rbp-31h]
  __int128 v26; // [rsp+78h] [rbp-29h]
  LPVOID v27[2]; // [rsp+88h] [rbp-19h] BYREF
  int v28; // [rsp+98h] [rbp-9h]
  char v29; // [rsp+9Ch] [rbp-5h]
  _BYTE v30[40]; // [rsp+A0h] [rbp-1h] BYREF
  __int64 v31; // [rsp+C8h] [rbp+27h]
  void *retaddr; // [rsp+100h] [rbp+5Fh]
  void *v33; // [rsp+118h] [rbp+77h] BYREF
  void **v34; // [rsp+120h] [rbp+7Fh] BYREF

  v31 = -2LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B870);
  *a3 = 0LL;
  v6 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  v20 = 0LL;
  LOBYTE(v34) = 1;
  LOBYTE(v33) = 1;
  v7 = sub_1800B2E90(0x1000u, 0, &v20);
  if ( v7 < 0 )
  {
    v7 = 0;
  }
  else
  {
    v8 = sub_18057EBA8(v20, &v34);
    if ( v8 < 0 )
      sub_180145174((int)retaddr, 583, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v8);
  }
  v9 = sub_18057EB08(v20, &v33);
  v11 = retaddr;
  if ( v9 < 0 )
    sub_180145174((int)retaddr, 590, (int)"shell\\twinui\\associationlaunch\\lib\\launcher.cpp", v9);
  v12 = (char)v33;
  if ( (_BYTE)v33 )
  {
    if ( (_BYTE)v34 )
    {
LABEL_18:
      v17 = -2147024891;
      goto LABEL_19;
    }
    v7 = 0;
  }
  if ( (_BYTE)v33 )
  {
    CoTaskMemFree(0LL);
    v7 = sub_180214F64(&v34, &v22, &v21);
    v6 = v22;
  }
  if ( v7 < 0 )
    goto LABEL_18;
  if ( v12 )
    sub_18055FBC4(v11, v10, &v33);
  v33 = v6;
  v6 = 0LL;
  v22 = 0LL;
  sub_180207290(&v19, (__int64 *)&v21);
  v24 = 0LL;
  v25 = 7;
  v26 = 0LL;
  v27[0] = v13;
  v33 = 0LL;
  v14 = v19;
  v19 = 0LL;
  v27[1] = v14;
  v28 = (int)v34;
  v29 = v15;
  sub_1802098E8((__int64)v30, (__int64)&v24);
  v30[32] = v12;
  v23[0] = 1;
  v23[1] = 128;
  v23[2] = 0;
  v17 = sub_180208A40((__int64)v23, a3, v16, a1, a2, (__int64)v27);
  sub_18020A2F4(v27);
  sub_18020A5C4((__int64)&v24);
  v34 = &v19;
  sub_180142FFC(&v19);
  CoTaskMemFree(0LL);
LABEL_19:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B4C0);
  sub_180142FFC(&v20);
  sub_180142FFC(&v21);
  CoTaskMemFree(v6);
  return v17;
}
