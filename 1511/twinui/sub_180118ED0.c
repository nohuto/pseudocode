/*
 * XREFs of sub_180118ED0 @ 0x180118ED0
 * Callers:
 *     sub_18009F960 @ 0x18009F960 (sub_18009F960.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180118ED0(__int64 a1, int a2)
{
  int *v3; // rbx
  int v4; // eax
  int *v5; // rbx
  char v6; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v8; // rbx
  __int64 v9; // rcx
  __int64 v10; // rbx
  __int64 v11; // rax
  void *v12; // rdx
  void *v13; // rdx
  const WCHAR *v14; // rdx
  void *v15; // rdx
  void *v16; // rdx
  void *v17; // rdx
  __int64 v18; // r10
  RTL_SRWLOCK *v19; // rbx
  RTL_SRWLOCK *v20; // rbx
  RTL_SRWLOCK *v21; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-D0h] BYREF
  PSRWLOCK v24; // [rsp+40h] [rbp-C8h] BYREF
  int v25; // [rsp+48h] [rbp-C0h] BYREF
  int v26; // [rsp+4Ch] [rbp-BCh] BYREF
  int v27; // [rsp+50h] [rbp-B8h] BYREF
  char v28[32]; // [rsp+58h] [rbp-B0h] BYREF
  PSRWLOCK *v29; // [rsp+78h] [rbp-90h]
  __int64 v30; // [rsp+80h] [rbp-88h]
  PSRWLOCK *v31; // [rsp+88h] [rbp-80h]
  __int64 v32; // [rsp+90h] [rbp-78h]
  int *v33; // [rsp+98h] [rbp-70h]
  __int64 v34; // [rsp+A0h] [rbp-68h]
  char v35[32]; // [rsp+A8h] [rbp-60h] BYREF
  int *v36; // [rsp+C8h] [rbp-40h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  char v38[16]; // [rsp+D8h] [rbp-30h] BYREF
  int *v39; // [rsp+E8h] [rbp-20h]
  __int64 v40; // [rsp+F0h] [rbp-18h]
  char v41[16]; // [rsp+F8h] [rbp-10h] BYREF
  int *v42; // [rsp+108h] [rbp+0h]
  __int64 v43; // [rsp+110h] [rbp+8h]
  const WCHAR *v44[4]; // [rsp+118h] [rbp+10h] BYREF
  char v45[16]; // [rsp+138h] [rbp+30h] BYREF
  PSRWLOCK *v46; // [rsp+148h] [rbp+40h]
  __int64 v47; // [rsp+150h] [rbp+48h]
  char v48[16]; // [rsp+158h] [rbp+50h] BYREF
  const WCHAR *v49[4]; // [rsp+168h] [rbp+60h] BYREF
  char v50[16]; // [rsp+188h] [rbp+80h] BYREF
  const WCHAR *v51[4]; // [rsp+198h] [rbp+90h] BYREF
  int v52; // [rsp+1F0h] [rbp+E8h] BYREF

  v52 = a2;
  LODWORD(SRWLock) = 0;
  v3 = *(int **)(a1 + 48);
  v4 = v3[21];
  if ( v4 < 0 && v4 == v3[23] )
    v5 = v3 + 22;
  else
    v5 = 0LL;
  if ( v5 )
  {
    sub_1800A36FC(a1);
    v11 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v11 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v11 + 40), 0x200000000000LL) )
    {
      v12 = (void *)*((_QWORD *)v5 + 6);
      v27 = v5[1];
      v36 = &v27;
      v37 = 4LL;
      sub_1800C73C8((__int64)v38, v12);
      v13 = (void *)*((_QWORD *)v5 + 15);
      v39 = v5 + 14;
      v40 = 4LL;
      sub_1800C73C8((__int64)v41, v13);
      v14 = (const WCHAR *)*((_QWORD *)v5 + 2);
      v25 = *v5;
      v42 = &v25;
      v43 = 4LL;
      sub_1800C7728(v44, v14);
      v15 = (void *)*((_QWORD *)v5 + 8);
      v26 = v5[6];
      v44[2] = (const WCHAR *)&v26;
      v44[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v45, v15);
      v16 = (void *)*((_QWORD *)v5 + 10);
      LODWORD(v24) = v5[18];
      v46 = &v24;
      v47 = 4LL;
      sub_1800C73C8((__int64)v48, v16);
      sub_1800C7728(v49, *((const WCHAR **)v5 + 11));
      v17 = (void *)*((_QWORD *)v5 + 13);
      LODWORD(SRWLock) = v5[24];
      v49[2] = (const WCHAR *)&SRWLock;
      v49[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v50, v17);
      sub_1800C7728(v51, *((const WCHAR **)v5 + 14));
      v51[3] = (const WCHAR *)4;
      v51[2] = (const WCHAR *)&v52;
      sub_1800AEDB0(
        v18,
        byte_1806448AA,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x11u,
        (PEVENT_DATA_DESCRIPTOR)v35);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v19 = *(RTL_SRWLOCK **)(a1 + 312);
      v6 = 1;
      if ( v19 )
        v20 = v19 + 1;
      else
        v20 = 0LL;
      v21 = v20 + 31;
      AcquireSRWLockExclusive(v21);
      p_SRWLock = &v24;
      v24 = v21;
    }
    else
    {
      v6 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v8 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v6 & 2) != 0 )
    {
      v6 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v6 & 1) != 0 && v24 )
      ReleaseSRWLockExclusive(v24);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v8 )
      ReleaseSRWLockExclusive(v8);
    v9 = *(_QWORD *)(a1 + 48);
    v10 = *(_QWORD *)(v9 + 40);
    if ( *(_DWORD *)v10 > 5u
      && (*(_QWORD *)(v10 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v10 + 24) & 0x200000000000LL) == *(_QWORD *)(v10 + 24) )
    {
      LODWORD(SRWLock) = *(_DWORD *)(v9 + 84);
      v29 = &SRWLock;
      v30 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v32 = 4LL;
      LODWORD(v24) = CurrentThreadId;
      v34 = 4LL;
      v31 = &v24;
      v33 = &v52;
      sub_1800AEDB0(
        v10,
        byte_1806449D3,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        5u,
        (PEVENT_DATA_DESCRIPTOR)v28);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
