/*
 * XREFs of sub_18004F620 @ 0x18004F620
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A34B8 @ 0x1800A34B8 (sub_1800A34B8.c)
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18004F620(__int64 a1)
{
  int *v1; // rdi
  int v3; // eax
  int *v4; // rdi
  RTL_SRWLOCK *v5; // rcx
  __int64 v6; // r9
  _DWORD *v7; // rdi
  __int64 v8; // r9
  __int64 v9; // rax
  int v10; // eax
  __int64 v11; // rdx
  __int64 v12; // rdx
  int v13; // ecx
  __int64 v14; // rdx
  int v15; // ecx
  __int64 v16; // rdx
  int v17; // ecx
  __int64 v18; // rdx
  int v19; // ecx
  __int64 v20; // rdx
  __int64 v21; // r10
  int v22; // eax
  DWORD CurrentThreadId; // eax
  __int64 v24; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+40h] [rbp-C8h] BYREF
  int v26; // [rsp+48h] [rbp-C0h] BYREF
  int v27; // [rsp+4Ch] [rbp-BCh] BYREF
  int v28; // [rsp+50h] [rbp-B8h] BYREF
  _BYTE v29[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v30; // [rsp+78h] [rbp-90h]
  int v31; // [rsp+80h] [rbp-88h]
  int v32; // [rsp+84h] [rbp-84h]
  __int64 *v33; // [rsp+88h] [rbp-80h]
  int v34; // [rsp+90h] [rbp-78h]
  int v35; // [rsp+94h] [rbp-74h]
  _BYTE v36[32]; // [rsp+98h] [rbp-70h] BYREF
  int *v37; // [rsp+B8h] [rbp-50h]
  int v38; // [rsp+C0h] [rbp-48h]
  int v39; // [rsp+C4h] [rbp-44h]
  _BYTE v40[16]; // [rsp+C8h] [rbp-40h] BYREF
  int *v41; // [rsp+D8h] [rbp-30h]
  int v42; // [rsp+E0h] [rbp-28h]
  int v43; // [rsp+E4h] [rbp-24h]
  _BYTE v44[16]; // [rsp+E8h] [rbp-20h] BYREF
  int *v45; // [rsp+F8h] [rbp-10h]
  int v46; // [rsp+100h] [rbp-8h]
  int v47; // [rsp+104h] [rbp-4h]
  _BYTE v48[16]; // [rsp+108h] [rbp+0h] BYREF
  int *v49; // [rsp+118h] [rbp+10h]
  int v50; // [rsp+120h] [rbp+18h]
  int v51; // [rsp+124h] [rbp+1Ch]
  _BYTE v52[16]; // [rsp+128h] [rbp+20h] BYREF
  __int64 *v53; // [rsp+138h] [rbp+30h]
  int v54; // [rsp+140h] [rbp+38h]
  int v55; // [rsp+144h] [rbp+3Ch]
  _BYTE v56[16]; // [rsp+148h] [rbp+40h] BYREF
  _BYTE v57[16]; // [rsp+158h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+168h] [rbp+60h]
  int v59; // [rsp+170h] [rbp+68h]
  int v60; // [rsp+174h] [rbp+6Ch]
  _BYTE v61[16]; // [rsp+178h] [rbp+70h] BYREF
  _BYTE v62[16]; // [rsp+188h] [rbp+80h] BYREF

  v1 = *(int **)(a1 + 48);
  v3 = v1[21];
  if ( v3 < 0 && v3 == v1[23] )
    v4 = v1 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_1800A36FC();
    v9 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v9 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x200000000000LL) )
    {
      v10 = v4[1];
      v11 = *((_QWORD *)v4 + 6);
      v39 = 0;
      v26 = v10;
      v37 = &v26;
      v38 = 4;
      sub_1800C73C8(v40, v11);
      v12 = *((_QWORD *)v4 + 15);
      v43 = 0;
      v41 = v4 + 14;
      v42 = 4;
      sub_1800C73C8(v44, v12);
      v13 = *v4;
      v14 = *((_QWORD *)v4 + 2);
      v47 = 0;
      v28 = v13;
      v45 = &v28;
      v46 = 4;
      sub_1800C7728(v48, v14);
      v15 = v4[6];
      v16 = *((_QWORD *)v4 + 8);
      v51 = 0;
      v27 = v15;
      v49 = &v27;
      v50 = 4;
      sub_1800C73C8(v52, v16);
      v17 = v4[18];
      v18 = *((_QWORD *)v4 + 10);
      v55 = 0;
      LODWORD(v24) = v17;
      v53 = &v24;
      v54 = 4;
      sub_1800C73C8(v56, v18);
      sub_1800C7728(v57, *((_QWORD *)v4 + 11));
      v19 = v4[24];
      v20 = *((_QWORD *)v4 + 13);
      v60 = 0;
      LODWORD(SRWLock) = v19;
      p_SRWLock = &SRWLock;
      v59 = 4;
      sub_1800C73C8(v61, v20);
      sub_1800C7728(v62, *((_QWORD *)v4 + 14));
      sub_1800AEDB0(v21, &unk_180656A1A, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v36);
    }
  }
  else
  {
    sub_1800A34B8(a1, &SRWLock);
    v5 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v5 )
      ReleaseSRWLockExclusive(v5);
    v6 = *(_QWORD *)(a1 + 48);
    v7 = *(_DWORD **)(v6 + 40);
    if ( *v7 > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v6 + 40), 0x200000000000LL) )
    {
      v22 = *(_DWORD *)(v8 + 84);
      v32 = 0;
      LODWORD(SRWLock) = v22;
      v30 = &SRWLock;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      LODWORD(v24) = CurrentThreadId;
      v34 = 4;
      v33 = &v24;
      sub_1800AEDB0(v7, &unk_1806569E0, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v29);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84(a1 + 8);
}
