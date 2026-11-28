/*
 * XREFs of sub_180118950 @ 0x180118950
 * Callers:
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_180118950(__int64 a1)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  RTL_SRWLOCK *v7; // rbx
  RTL_SRWLOCK *v8; // rbx
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v10; // rbx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  void *v14; // rdx
  void *v15; // rdx
  const WCHAR *v16; // rdx
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  __int64 v20; // r10
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK v23; // [rsp+38h] [rbp-C8h] BYREF
  int v24; // [rsp+40h] [rbp-C0h] BYREF
  int v25; // [rsp+44h] [rbp-BCh] BYREF
  int v26; // [rsp+48h] [rbp-B8h] BYREF
  char v27[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *v28; // [rsp+70h] [rbp-90h]
  __int64 v29; // [rsp+78h] [rbp-88h]
  PSRWLOCK *v30; // [rsp+80h] [rbp-80h]
  __int64 v31; // [rsp+88h] [rbp-78h]
  char v32[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v33; // [rsp+B0h] [rbp-50h]
  __int64 v34; // [rsp+B8h] [rbp-48h]
  char v35[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v36; // [rsp+D0h] [rbp-30h]
  __int64 v37; // [rsp+D8h] [rbp-28h]
  char v38[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v39; // [rsp+F0h] [rbp-10h]
  __int64 v40; // [rsp+F8h] [rbp-8h]
  const WCHAR *v41[4]; // [rsp+100h] [rbp+0h] BYREF
  char v42[16]; // [rsp+120h] [rbp+20h] BYREF
  PSRWLOCK *v43; // [rsp+130h] [rbp+30h]
  __int64 v44; // [rsp+138h] [rbp+38h]
  char v45[16]; // [rsp+140h] [rbp+40h] BYREF
  const WCHAR *v46[4]; // [rsp+150h] [rbp+50h] BYREF
  char v47[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v48; // [rsp+180h] [rbp+80h] BYREF

  LODWORD(SRWLock) = 0;
  v2 = *(int **)(a1 + 48);
  v3 = v2[21];
  if ( v3 < 0 && v3 == v2[23] )
    v4 = v2 + 22;
  else
    v4 = 0LL;
  if ( v4 )
  {
    sub_1800A36FC(a1);
    v13 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v13 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v13 + 40), 0x200000000000LL) )
    {
      v14 = (void *)*((_QWORD *)v4 + 6);
      v26 = v4[1];
      v33 = &v26;
      v34 = 4LL;
      sub_1800C73C8((__int64)v35, v14);
      v15 = (void *)*((_QWORD *)v4 + 15);
      v36 = v4 + 14;
      v37 = 4LL;
      sub_1800C73C8((__int64)v38, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v24 = *v4;
      v39 = &v24;
      v40 = 4LL;
      sub_1800C7728(v41, v16);
      v17 = (void *)*((_QWORD *)v4 + 8);
      v25 = v4[6];
      v41[2] = (const WCHAR *)&v25;
      v41[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v42, v17);
      v18 = (void *)*((_QWORD *)v4 + 10);
      LODWORD(v23) = v4[18];
      v43 = &v23;
      v44 = 4LL;
      sub_1800C73C8((__int64)v45, v18);
      sub_1800C7728(v46, *((const WCHAR **)v4 + 11));
      v19 = (void *)*((_QWORD *)v4 + 13);
      LODWORD(SRWLock) = v4[24];
      v46[2] = (const WCHAR *)&SRWLock;
      v46[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v47, v19);
      sub_1800C7728(&v48, *((const WCHAR **)v4 + 14));
      sub_1800AEDB0(
        v20,
        byte_180644E6E,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x10u,
        (PEVENT_DATA_DESCRIPTOR)v32);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v5 = 1;
      v6 = *(RTL_SRWLOCK **)(a1 + 312);
      if ( v6 )
        v7 = v6 + 1;
      else
        v7 = 0LL;
      v8 = v7 + 31;
      AcquireSRWLockExclusive(v8);
      p_SRWLock = &v23;
      v23 = v8;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v10 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v23 )
      ReleaseSRWLockExclusive(v23);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v10 )
      ReleaseSRWLockExclusive(v10);
    v11 = *(_QWORD *)(a1 + 48);
    v12 = *(_QWORD *)(v11 + 40);
    if ( *(_DWORD *)v12 > 5u
      && (*(_QWORD *)(v12 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v12 + 24) & 0x200000000000LL) == *(_QWORD *)(v12 + 24) )
    {
      LODWORD(SRWLock) = *(_DWORD *)(v11 + 84);
      v28 = &SRWLock;
      v29 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v31 = 4LL;
      LODWORD(v23) = CurrentThreadId;
      v30 = &v23;
      sub_1800AEDB0(
        v12,
        byte_180644F70,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v27);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
