/*
 * XREFs of sub_18003EF00 @ 0x18003EF00
 * Callers:
 *     sub_18003EC70 @ 0x18003EC70 (sub_18003EC70.c)
 * Callees:
 *     sub_1800A397C @ 0x1800A397C (sub_1800A397C.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C0350 @ 0x1800C0350 (sub_1800C0350.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18003EF00(__int64 a1, __int64 a2, __int64 a3)
{
  void (__fastcall *v5)(__int64, _BYTE *); // r14
  void (__fastcall *v6)(__int64, _BYTE *); // rdi
  int *v7; // rdi
  int v8; // eax
  int *v9; // rdi
  __int64 v10; // r9
  _DWORD *v11; // rdi
  __int64 v12; // r9
  DWORD CurrentThreadId; // eax
  __int64 v15; // rax
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // r10
  int v23; // [rsp+30h] [rbp-D0h] BYREF
  DWORD v24; // [rsp+34h] [rbp-CCh] BYREF
  int v25; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+3Ch] [rbp-C4h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v28[16]; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v29[24]; // [rsp+58h] [rbp-A8h] BYREF
  char v30[32]; // [rsp+70h] [rbp-90h] BYREF
  int *v31; // [rsp+90h] [rbp-70h]
  __int64 v32; // [rsp+98h] [rbp-68h]
  DWORD *v33; // [rsp+A0h] [rbp-60h]
  __int64 v34; // [rsp+A8h] [rbp-58h]
  _BYTE *v35; // [rsp+B0h] [rbp-50h]
  __int64 v36; // [rsp+B8h] [rbp-48h]
  _BYTE *v37; // [rsp+C0h] [rbp-40h]
  __int64 v38; // [rsp+C8h] [rbp-38h]
  char v39[32]; // [rsp+D0h] [rbp-30h] BYREF
  int *v40; // [rsp+F0h] [rbp-10h]
  __int64 v41; // [rsp+F8h] [rbp-8h]
  char v42[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v43; // [rsp+110h] [rbp+10h]
  __int64 v44; // [rsp+118h] [rbp+18h]
  char v45[16]; // [rsp+120h] [rbp+20h] BYREF
  int *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  char v48[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v49; // [rsp+150h] [rbp+50h]
  __int64 v50; // [rsp+158h] [rbp+58h]
  char v51[16]; // [rsp+160h] [rbp+60h] BYREF
  DWORD *v52; // [rsp+170h] [rbp+70h]
  __int64 v53; // [rsp+178h] [rbp+78h]
  char v54[16]; // [rsp+180h] [rbp+80h] BYREF
  char v55[16]; // [rsp+190h] [rbp+90h] BYREF
  int *v56; // [rsp+1A0h] [rbp+A0h]
  __int64 v57; // [rsp+1A8h] [rbp+A8h]
  char v58[16]; // [rsp+1B0h] [rbp+B0h] BYREF
  char v59[16]; // [rsp+1C0h] [rbp+C0h] BYREF
  _BYTE *v60; // [rsp+1D0h] [rbp+D0h]
  __int64 v61; // [rsp+1D8h] [rbp+D8h]
  _BYTE *v62; // [rsp+1E0h] [rbp+E0h]
  __int64 v63; // [rsp+1E8h] [rbp+E8h]

  v5 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a2 + 32LL);
  if ( (char *)v5 == (char *)sub_1800C0350 )
    sub_1800C0350(a2, v28);
  else
    v5(a2, v28);
  v6 = *(void (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)a3 + 32LL);
  if ( (char *)v6 == (char *)sub_1800C0350 )
    sub_1800C0350(a3, v29);
  else
    v6(a3, v29);
  v7 = *(int **)(a1 + 48);
  v8 = v7[21];
  if ( v8 < 0 && v8 == v7[23] )
    v9 = v7 + 22;
  else
    v9 = 0LL;
  sub_18010D2F0(a1);
  if ( v9 )
  {
    v15 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v15 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v15 + 40), 0x400000000000LL) )
    {
      v16 = *((_QWORD *)v9 + 6);
      v25 = v9[1];
      v40 = &v25;
      v41 = 4LL;
      sub_1800C73C8(v42, v16);
      v17 = *((_QWORD *)v9 + 15);
      v43 = v9 + 14;
      v44 = 4LL;
      sub_1800C73C8(v45, v17);
      v18 = *((_QWORD *)v9 + 2);
      v27 = *v9;
      v46 = &v27;
      v47 = 4LL;
      sub_1800C7728(v48, v18);
      v19 = *((_QWORD *)v9 + 8);
      v26 = v9[6];
      v49 = &v26;
      v50 = 4LL;
      sub_1800C73C8(v51, v19);
      v20 = *((_QWORD *)v9 + 10);
      v24 = v9[18];
      v52 = &v24;
      v53 = 4LL;
      sub_1800C73C8(v54, v20);
      sub_1800C7728(v55, *((_QWORD *)v9 + 11));
      v21 = *((_QWORD *)v9 + 13);
      v23 = v9[24];
      v56 = &v23;
      v57 = 4LL;
      sub_1800C73C8(v58, v21);
      sub_1800C7728(v59, *((_QWORD *)v9 + 14));
      v61 = 16LL;
      v60 = v28;
      v62 = v29;
      v63 = 16LL;
      sub_1800AEDB0(v22, &unk_180655D8C, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 18, v39);
    }
  }
  else
  {
    v10 = *(_QWORD *)(a1 + 48);
    v11 = *(_DWORD **)(v10 + 40);
    if ( *v11 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v10 + 40), 0x400000000000LL) )
    {
      v23 = *(_DWORD *)(v12 + 84);
      v31 = &v23;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      v24 = CurrentThreadId;
      v37 = v29;
      v33 = &v24;
      v36 = 16LL;
      v35 = v28;
      v38 = 16LL;
      sub_1800AEDB0(v11, &unk_180655D21, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 6, v30);
    }
  }
  return sub_1800A397C(a1);
}
