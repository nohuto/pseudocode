/*
 * XREFs of sub_180010020 @ 0x180010020
 * Callers:
 *     sub_18010D124 @ 0x18010D124 (sub_18010D124.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010D1B8 @ 0x18010D1B8 (sub_18010D1B8.c)
 *     sub_18010D2F0 @ 0x18010D2F0 (sub_18010D2F0.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180010020(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rdx
  int v12; // ecx
  __int64 v13; // rdx
  int v14; // ecx
  __int64 v15; // rdx
  int v16; // ecx
  __int64 v17; // rdx
  int v18; // ecx
  __int64 v19; // rdx
  __int64 v20; // r10
  int v21; // eax
  DWORD CurrentThreadId; // eax
  __int64 v23; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v28[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v29; // [rsp+78h] [rbp-90h]
  int v30; // [rsp+80h] [rbp-88h]
  int v31; // [rsp+84h] [rbp-84h]
  __int64 *v32; // [rsp+88h] [rbp-80h]
  int v33; // [rsp+90h] [rbp-78h]
  int v34; // [rsp+94h] [rbp-74h]
  _BYTE v35[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v36; // [rsp+B8h] [rbp-50h]
  int v37; // [rsp+C0h] [rbp-48h]
  int v38; // [rsp+C4h] [rbp-44h]
  _BYTE v39[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v40; // [rsp+D8h] [rbp-30h]
  int v41; // [rsp+E0h] [rbp-28h]
  int v42; // [rsp+E4h] [rbp-24h]
  _BYTE v43[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v44; // [rsp+F8h] [rbp-10h]
  int v45; // [rsp+100h] [rbp-8h]
  int v46; // [rsp+104h] [rbp-4h]
  _BYTE v47[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v48; // [rsp+118h] [rbp+10h]
  int v49; // [rsp+120h] [rbp+18h]
  int v50; // [rsp+124h] [rbp+1Ch]
  _BYTE v51[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v52; // [rsp+138h] [rbp+30h]
  int v53; // [rsp+140h] [rbp+38h]
  int v54; // [rsp+144h] [rbp+3Ch]
  _BYTE v55[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v56[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v58; // [rsp+170h] [rbp+68h]
  int v59; // [rsp+174h] [rbp+6Ch]
  _BYTE v60[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v61[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_18010D2F0();
    v8 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v8 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v8 + 40), 0x400000000000LL) )
    {
      v9 = v4[1];
      v10 = *((_QWORD *)v4 + 6);
      v38 = 0;
      v25 = v9;
      v36 = &v25;
      v37 = 4;
      sub_1800C73C8(v39, v10);
      v11 = *((_QWORD *)v4 + 15);
      v42 = 0;
      v40 = v4 + 14;
      v41 = 4;
      sub_1800C73C8(v43, v11);
      v12 = *v4;
      v13 = *((_QWORD *)v4 + 2);
      v46 = 0;
      v27 = v12;
      v44 = &v27;
      v45 = 4;
      sub_1800C7728(v47, v13);
      v14 = v4[6];
      v15 = *((_QWORD *)v4 + 8);
      v50 = 0;
      v26 = v14;
      v48 = &v26;
      v49 = 4;
      sub_1800C73C8(v51, v15);
      v16 = v4[18];
      v17 = *((_QWORD *)v4 + 10);
      v54 = 0;
      LODWORD(v23) = v16;
      v52 = &v23;
      v53 = 4;
      sub_1800C73C8(v55, v17);
      sub_1800C7728(v56, *((_QWORD *)v4 + 11));
      v18 = v4[24];
      v19 = *((_QWORD *)v4 + 13);
      v59 = 0;
      LODWORD(SRWLock) = v18;
      p_SRWLock = &SRWLock;
      v58 = 4;
      sub_1800C73C8(v60, v19);
      sub_1800C7728(v61, *((_QWORD *)v4 + 14));
      sub_1800AEDB0(v20, &unk_180642DEE, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v35);
    }
  }
  else
  {
    sub_18010D1B8(a1, &SRWLock);
    v5 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_QWORD *)(v6 + 40);
    if ( *(_DWORD *)v7 > 5u
      && (*(_QWORD *)(v7 + 16) & 0x400000000000LL) != 0
      && (*(_QWORD *)(v7 + 24) & 0x400000000000LL) == *(_QWORD *)(v7 + 24) )
    {
      v21 = *(_DWORD *)(v6 + 84);
      v31 = 0;
      LODWORD(SRWLock) = v21;
      v29 = &SRWLock;
      v30 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 0;
      LODWORD(v23) = CurrentThreadId;
      v33 = 4;
      v32 = &v23;
      sub_1800AEDB0(v7, &unk_180642DA0, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v28);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
}
