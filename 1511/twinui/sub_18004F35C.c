/*
 * XREFs of sub_18004F35C @ 0x18004F35C
 * Callers:
 *     sub_18004F258 @ 0x18004F258 (sub_18004F258.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180049CC4 @ 0x180049CC4 (sub_180049CC4.c)
 *     sub_18004F704 @ 0x18004F704 (sub_18004F704.c)
 *     sub_18004F7D8 @ 0x18004F7D8 (sub_18004F7D8.c)
 *     sub_18004FE6C @ 0x18004FE6C (sub_18004FE6C.c)
 *     sub_180050880 @ 0x180050880 (sub_180050880.c)
 *     sub_18005E6E0 @ 0x18005E6E0 (sub_18005E6E0.c)
 *     sub_1800A35D0 @ 0x1800A35D0 (sub_1800A35D0.c)
 *     sub_1800A3DF8 @ 0x1800A3DF8 (sub_1800A3DF8.c)
 *     sub_1800A4C7C @ 0x1800A4C7C (sub_1800A4C7C.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     free @ 0x18014AB54 (free.c)
 *     atexit @ 0x18014AC10 (atexit.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801E5830 @ 0x1801E5830 (sub_1801E5830.c)
 */

__int64 __fastcall sub_18004F35C(int a1, __int64 a2, __int64 a3, int a4, __int64 a5, __int64 a6, _QWORD *a7)
{
  int v7; // eax
  __int64 v12; // rcx
  int v13; // eax
  unsigned int v14; // r14d
  int v15; // r14d
  int v16; // r9d
  __int64 v18; // rdx
  DWORD SysColor; // eax
  __int64 v20; // [rsp+40h] [rbp-C0h] BYREF
  BOOL fPending; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+60h] [rbp-A0h]
  LPVOID Context; // [rsp+68h] [rbp-98h] BYREF
  __int128 v25; // [rsp+70h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-80h]
  __int64 (__fastcall **v27)(); // [rsp+90h] [rbp-70h] BYREF
  _QWORD v28[3]; // [rsp+98h] [rbp-68h] BYREF
  int v29; // [rsp+B0h] [rbp-50h]
  int *v30; // [rsp+B8h] [rbp-48h]
  int *v31; // [rsp+C0h] [rbp-40h]
  int v32; // [rsp+C8h] [rbp-38h] BYREF
  char v33; // [rsp+CCh] [rbp-34h]
  _BYTE v34[32]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 v35; // [rsp+F0h] [rbp-10h]
  int v36; // [rsp+F8h] [rbp-8h] BYREF
  const char *v37; // [rsp+100h] [rbp+0h]
  void *Block; // [rsp+108h] [rbp+8h]
  char v39; // [rsp+110h] [rbp+10h]
  __int64 v40; // [rsp+118h] [rbp+18h]
  _BYTE v41[144]; // [rsp+120h] [rbp+20h] BYREF
  __int64 v42; // [rsp+1B0h] [rbp+B0h]
  __int64 v43; // [rsp+1B8h] [rbp+B8h]
  __int64 v44; // [rsp+1C0h] [rbp+C0h]
  __int64 v45; // [rsp+1C8h] [rbp+C8h] BYREF
  _BYTE ho[528]; // [rsp+1D0h] [rbp+D0h] BYREF
  void *retaddr; // [rsp+438h] [rbp+338h]

  v7 = dword_18075F55C;
  *a7 = 0LL;
  if ( (v7 & 1) == 0 )
  {
    dword_18075F55C = v7 | 1;
    atexit(sub_180177150);
  }
  InitOnceBeginInitialize(&stru_18075F590, 0, &fPending, &Context);
  if ( fPending )
  {
    DWORD2(v22) = 0;
    *(_QWORD *)&v22 = &stru_18075F590;
    Context = &qword_18075F598;
    qword_18075F598 = (__int64)off_1805F17E0;
    sub_180049CC4((__int64)&v22);
  }
  v12 = *((_QWORD *)Context + 1);
  v28[1] = &v27;
  v30 = &v36;
  v31 = &v32;
  v35 = v12;
  v37 = "LoadIconW";
  v28[0] = 0LL;
  v28[2] = 0LL;
  v29 = 0;
  v32 = 0;
  v33 = 0;
  v39 = 0;
  v36 = 0;
  Block = 0LL;
  v40 = 1LL;
  v42 = 0LL;
  v43 = 0LL;
  memset(v41, 0, sizeof(v41));
  v44 = 0LL;
  v27 = off_18060DE38;
  v45 = 0LL;
  sub_18004F704(&v27, a6);
  v20 = 0LL;
  v13 = sub_180050880(a6, &v20);
  v14 = v13;
  if ( v13 < 0 )
  {
    v18 = 283LL;
  }
  else
  {
    *(_QWORD *)&v22 = a2;
    v15 = 0;
    *((_QWORD *)&v22 + 1) = a3;
    LODWORD(v23) = a4;
    if ( (unsigned int)sub_18005E6E0() )
    {
      SysColor = GetSysColor(5);
      LOBYTE(v15) = BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned __int8)SysColor > 1024;
      v15 += 2;
    }
    HIDWORD(v23) = v15;
    memset(ho, 0, 0x20AuLL);
    v25 = v22;
    v26 = v23;
    v13 = sub_18004FE6C(a6, v20, &v25, ho);
    v14 = v13;
    if ( v13 < 0 )
    {
      v18 = 292LL;
    }
    else
    {
      v13 = sub_18004F7D8(a1, a2, a3, v16, v20, ho, (__int64)a7);
      v14 = v13;
      if ( v13 >= 0 )
        goto LABEL_10;
      v18 = 294LL;
    }
  }
  sub_1800E45D0(retaddr, v18, "shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp", (unsigned int)v13);
LABEL_10:
  sub_180008184(&v20);
  v27 = off_18060DE38;
  sub_1800A35D0(&v27);
  sub_1800A4C7C(&v45);
  sub_1800A3DF8(v41);
  if ( v39 )
  {
    free(Block);
    v39 = 0;
  }
  Block = 0LL;
  if ( v32 == 1 )
  {
    v32 = 2;
    sub_1801E5830(v35, v34);
  }
  v32 = 3;
  if ( v29 )
    sub_1800A4E84(v28);
  return v14;
}
