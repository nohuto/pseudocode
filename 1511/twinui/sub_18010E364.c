/*
 * XREFs of sub_18010E364 @ 0x18010E364
 * Callers:
 *     sub_1800A2074 @ 0x1800A2074 (sub_1800A2074.c)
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

void __fastcall sub_18010E364(__int64 a1, int a2)
{
  int *v2; // rdi
  int v4; // eax
  int *v5; // rdi
  RTL_SRWLOCK *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdi
  __int64 v9; // rax
  int v10; // eax
  void *v11; // rdx
  void *v12; // rdx
  int v13; // ecx
  const WCHAR *v14; // rdx
  int v15; // ecx
  void *v16; // rdx
  DWORD v17; // ecx
  void *v18; // rdx
  int v19; // ecx
  void *v20; // rdx
  __int64 v21; // r10
  int v22; // eax
  DWORD CurrentThreadId; // eax
  DWORD v24; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  int v26; // [rsp+40h] [rbp-C0h] BYREF
  int v27; // [rsp+44h] [rbp-BCh] BYREF
  int v28; // [rsp+48h] [rbp-B8h] BYREF
  char v29[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+70h] [rbp-90h]
  int v31; // [rsp+78h] [rbp-88h]
  int v32; // [rsp+7Ch] [rbp-84h]
  DWORD *v33; // [rsp+80h] [rbp-80h]
  int v34; // [rsp+88h] [rbp-78h]
  int v35; // [rsp+8Ch] [rbp-74h]
  int *v36; // [rsp+90h] [rbp-70h]
  int v37; // [rsp+98h] [rbp-68h]
  int v38; // [rsp+9Ch] [rbp-64h]
  char v39[32]; // [rsp+A0h] [rbp-60h] BYREF
  int *v40; // [rsp+C0h] [rbp-40h]
  int v41; // [rsp+C8h] [rbp-38h]
  int v42; // [rsp+CCh] [rbp-34h]
  char v43[16]; // [rsp+D0h] [rbp-30h] BYREF
  int *v44; // [rsp+E0h] [rbp-20h]
  int v45; // [rsp+E8h] [rbp-18h]
  int v46; // [rsp+ECh] [rbp-14h]
  char v47[16]; // [rsp+F0h] [rbp-10h] BYREF
  int *v48; // [rsp+100h] [rbp+0h]
  int v49; // [rsp+108h] [rbp+8h]
  int v50; // [rsp+10Ch] [rbp+Ch]
  const WCHAR *v51[3]; // [rsp+110h] [rbp+10h] BYREF
  int v52; // [rsp+128h] [rbp+28h]
  int v53; // [rsp+12Ch] [rbp+2Ch]
  char v54[16]; // [rsp+130h] [rbp+30h] BYREF
  DWORD *v55; // [rsp+140h] [rbp+40h]
  int v56; // [rsp+148h] [rbp+48h]
  int v57; // [rsp+14Ch] [rbp+4Ch]
  char v58[16]; // [rsp+150h] [rbp+50h] BYREF
  const WCHAR *v59[3]; // [rsp+160h] [rbp+60h] BYREF
  int v60; // [rsp+178h] [rbp+78h]
  int v61; // [rsp+17Ch] [rbp+7Ch]
  char v62[16]; // [rsp+180h] [rbp+80h] BYREF
  const WCHAR *v63[3]; // [rsp+190h] [rbp+90h] BYREF
  int v64; // [rsp+1A8h] [rbp+A8h]
  int v65; // [rsp+1ACh] [rbp+ACh]
  int v66; // [rsp+1E8h] [rbp+E8h] BYREF

  v66 = a2;
  v2 = *(int **)(a1 + 48);
  v4 = v2[21];
  if ( v4 < 0 && v4 == v2[23] )
    v5 = v2 + 22;
  else
    v5 = 0LL;
  if ( v5 )
  {
    sub_1800A36FC(a1);
    v9 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v9 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v9 + 40), 0x200000000000LL) )
    {
      v10 = v5[1];
      v11 = (void *)*((_QWORD *)v5 + 6);
      v42 = 0;
      v26 = v10;
      v40 = &v26;
      v41 = 4;
      sub_1800C73C8((__int64)v43, v11);
      v12 = (void *)*((_QWORD *)v5 + 15);
      v46 = 0;
      v44 = v5 + 14;
      v45 = 4;
      sub_1800C73C8((__int64)v47, v12);
      v13 = *v5;
      v14 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v50 = 0;
      v28 = v13;
      v48 = &v28;
      v49 = 4;
      sub_1800C7728(v51, v14);
      v15 = v5[6];
      v16 = (void *)*((_QWORD *)v5 + 8);
      v53 = 0;
      v27 = v15;
      v51[2] = (const WCHAR *)&v27;
      v52 = 4;
      sub_1800C73C8((__int64)v54, v16);
      v17 = v5[18];
      v18 = (void *)*((_QWORD *)v5 + 10);
      v57 = 0;
      v24 = v17;
      v55 = &v24;
      v56 = 4;
      sub_1800C73C8((__int64)v58, v18);
      sub_1800C7728(v59, *((const WCHAR **)v5 + 11));
      v19 = v5[24];
      v20 = (void *)*((_QWORD *)v5 + 13);
      v61 = 0;
      LODWORD(SRWLock) = v19;
      v59[2] = (const WCHAR *)&SRWLock;
      v60 = 4;
      sub_1800C73C8((__int64)v62, v20);
      sub_1800C7728(v63, *((const WCHAR **)v5 + 14));
      v65 = 0;
      v63[2] = (const WCHAR *)&v66;
      v64 = 4;
      sub_1800AEDB0(
        v21,
        byte_180643DE8,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x11u,
        (PEVENT_DATA_DESCRIPTOR)v39);
    }
  }
  else
  {
    sub_1800A34B8(a1, &SRWLock);
    v6 = SRWLock;
    **(_DWORD **)(a1 + 48) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(_QWORD *)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u
      && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
    {
      v22 = *(_DWORD *)(v7 + 84);
      v32 = 0;
      LODWORD(SRWLock) = v22;
      p_SRWLock = &SRWLock;
      v31 = 4;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 0;
      v38 = 0;
      v24 = CurrentThreadId;
      v33 = &v24;
      v36 = &v66;
      v34 = 4;
      v37 = 4;
      sub_1800AEDB0(
        v8,
        byte_180643EF5,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v29);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
