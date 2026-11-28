/*
 * XREFs of sub_1800A2F80 @ 0x1800A2F80
 * Callers:
 *     sub_1800C69D0 @ 0x1800C69D0 (sub_1800C69D0.c)
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A3AB0 @ 0x1800A3AB0 (sub_1800A3AB0.c)
 *     sub_1800A3EC8 @ 0x1800A3EC8 (sub_1800A3EC8.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

char __fastcall sub_1800A2F80(_QWORD *a1, int *a2)
{
  unsigned int v3; // r14d
  __int64 (__fastcall *v5)(_QWORD *, _QWORD); // rsi
  bool v6; // zf
  __int64 v7; // rax
  _DWORD *v8; // r10
  __int64 v9; // rcx
  int v10; // eax
  char v12; // al
  __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // r10
  __int64 v20; // rdx
  __int64 v21; // rdx
  __int64 v22; // rdx
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rdx
  int v26; // ecx
  __int64 v27; // rdx
  __int64 v28; // r10
  int v29; // [rsp+30h] [rbp-D0h] BYREF
  int v30; // [rsp+34h] [rbp-CCh] BYREF
  int v31; // [rsp+38h] [rbp-C8h] BYREF
  int v32; // [rsp+3Ch] [rbp-C4h] BYREF
  int v33; // [rsp+40h] [rbp-C0h] BYREF
  int v34; // [rsp+44h] [rbp-BCh] BYREF
  PSRWLOCK SRWLock; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v36[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v37; // [rsp+70h] [rbp-90h]
  __int64 v38; // [rsp+78h] [rbp-88h]
  _BYTE v39[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v40; // [rsp+90h] [rbp-70h]
  __int64 v41; // [rsp+98h] [rbp-68h]
  _BYTE v42[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v43; // [rsp+B0h] [rbp-50h]
  __int64 v44; // [rsp+B8h] [rbp-48h]
  _BYTE v45[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v46; // [rsp+D0h] [rbp-30h]
  __int64 v47; // [rsp+D8h] [rbp-28h]
  _BYTE v48[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v49; // [rsp+F0h] [rbp-10h]
  __int64 v50; // [rsp+F8h] [rbp-8h]
  _BYTE v51[16]; // [rsp+100h] [rbp+0h] BYREF
  _BYTE v52[16]; // [rsp+110h] [rbp+10h] BYREF
  int *v53; // [rsp+120h] [rbp+20h]
  __int64 v54; // [rsp+128h] [rbp+28h]
  _BYTE v55[16]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v56[16]; // [rsp+140h] [rbp+40h] BYREF
  int *v57; // [rsp+150h] [rbp+50h]
  __int64 v58; // [rsp+158h] [rbp+58h]
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v60; // [rsp+168h] [rbp+68h]
  _BYTE v61[16]; // [rsp+170h] [rbp+70h] BYREF

  v3 = a2[2];
  v5 = *(__int64 (__fastcall **)(_QWORD *, _QWORD))(*a1 + 16LL);
  if ( (char *)v5 == (char *)sub_1800A3AB0 )
    v12 = sub_1800A3AB0(a1, v3);
  else
    v12 = v5(a1, v3);
  v6 = v12 == 0;
  v7 = a1[6];
  v8 = *(_DWORD **)(v7 + 40);
  if ( v6 )
  {
    if ( *v8 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
    {
      v13 = *((_QWORD *)a2 + 6);
      v32 = a2[1];
      v37 = &v32;
      v38 = 4LL;
      sub_1800C73C8(v39, v13);
      v14 = *((_QWORD *)a2 + 15);
      v40 = a2 + 14;
      v41 = 4LL;
      sub_1800C73C8(v42, v14);
      v15 = *((_QWORD *)a2 + 2);
      v31 = *a2;
      v43 = &v31;
      v44 = 4LL;
      sub_1800C7728(v45, v15);
      v16 = *((_QWORD *)a2 + 8);
      v33 = a2[6];
      v46 = &v33;
      v47 = 4LL;
      sub_1800C73C8(v48, v16);
      v17 = *((_QWORD *)a2 + 10);
      v29 = a2[18];
      v49 = &v29;
      v50 = 4LL;
      sub_1800C73C8(v51, v17);
      sub_1800C7728(v52, *((_QWORD *)a2 + 11));
      v18 = *((_QWORD *)a2 + 13);
      v30 = a2[24];
      v53 = &v30;
      v54 = 4LL;
      sub_1800C73C8(v55, v18);
      sub_1800C7728(v56, *((_QWORD *)a2 + 14));
      sub_1800AEDB0(v19, &unk_1806498E6, a1[6] + 8LL, 0LL, 16, v36);
    }
  }
  else if ( *v8 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v7 + 40), 0x200000000000LL) )
  {
    v20 = *((_QWORD *)a2 + 6);
    v30 = a2[1];
    v37 = &v30;
    v38 = 4LL;
    sub_1800C73C8(v39, v20);
    v21 = *((_QWORD *)a2 + 15);
    v40 = a2 + 14;
    v41 = 4LL;
    sub_1800C73C8(v42, v21);
    v22 = *((_QWORD *)a2 + 2);
    v29 = *a2;
    v43 = &v29;
    v44 = 4LL;
    sub_1800C7728(v45, v22);
    v23 = *((_QWORD *)a2 + 8);
    v33 = a2[6];
    v46 = &v33;
    v47 = 4LL;
    sub_1800C73C8(v48, v23);
    v24 = *((_QWORD *)a2 + 10);
    v31 = a2[18];
    v49 = &v31;
    v50 = 4LL;
    sub_1800C73C8(v51, v24);
    sub_1800C7728(v52, *((_QWORD *)a2 + 11));
    v25 = *((_QWORD *)a2 + 13);
    v32 = a2[24];
    v53 = &v32;
    v54 = 4LL;
    sub_1800C73C8(v55, v25);
    sub_1800C7728(v56, *((_QWORD *)a2 + 14));
    v26 = a2[2];
    v27 = *((_QWORD *)a2 + 5);
    v57 = &v34;
    LODWORD(SRWLock) = a2[15];
    v34 = v26;
    p_SRWLock = &SRWLock;
    v58 = 4LL;
    v60 = 4LL;
    sub_1800C73C8(v61, v27);
    sub_1800AEDB0(v28, &unk_180640612, a1[6] + 8LL, 0LL, 19, v36);
  }
  sub_1800A34B8(a1, &SRWLock);
  v9 = a1[6];
  v10 = a2[1];
  if ( v10 != *(_DWORD *)(v9 + 92) && (v10 != *(_DWORD *)(v9 + 84) || *(int *)(v9 + 84) >= 0) )
    sub_1800A3EC8(v9 + 88, a2);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  return 1;
}
