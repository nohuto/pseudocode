/*
 * XREFs of sub_18011ABDC @ 0x18011ABDC
 * Callers:
 *     sub_18011A17C @ 0x18011A17C (sub_18011A17C.c)
 *     sub_1801E35F0 @ 0x1801E35F0 (sub_1801E35F0.c)
 *     sub_18028EE90 @ 0x18028EE90 (sub_18028EE90.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18011ABDC(__int64 a1, const WCHAR *a2, const WCHAR *a3)
{
  int *v5; // rbx
  int v7; // eax
  int *v8; // rbx
  char v9; // si
  RTL_SRWLOCK *v10; // rbx
  RTL_SRWLOCK *v11; // rbx
  RTL_SRWLOCK *v12; // rbx
  PSRWLOCK *v13; // rax
  RTL_SRWLOCK *v14; // rbx
  __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // rax
  void *v18; // rdx
  void *v19; // rdx
  const WCHAR *v20; // rdx
  void *v21; // rdx
  void *v22; // rdx
  void *v23; // rdx
  __int64 v24; // r10
  DWORD CurrentThreadId; // eax
  PSRWLOCK v26; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  char v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  int *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  char v34[16]; // [rsp+80h] [rbp-80h] BYREF
  int *v35; // [rsp+90h] [rbp-70h]
  __int64 v36; // [rsp+98h] [rbp-68h]
  char v37[16]; // [rsp+A0h] [rbp-60h] BYREF
  int *v38; // [rsp+B0h] [rbp-50h]
  __int64 v39; // [rsp+B8h] [rbp-48h]
  const WCHAR *v40[4]; // [rsp+C0h] [rbp-40h] BYREF
  char v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  char v44[16]; // [rsp+100h] [rbp+0h] BYREF
  const WCHAR *v45[4]; // [rsp+110h] [rbp+10h] BYREF
  char v46[16]; // [rsp+130h] [rbp+30h] BYREF
  const WCHAR *v47; // [rsp+140h] [rbp+40h] BYREF
  const WCHAR *v48; // [rsp+150h] [rbp+50h] BYREF
  const WCHAR *v49; // [rsp+160h] [rbp+60h] BYREF
  char v50[32]; // [rsp+170h] [rbp+70h] BYREF
  PSRWLOCK *v51; // [rsp+190h] [rbp+90h]
  __int64 v52; // [rsp+198h] [rbp+98h]
  PSRWLOCK *v53; // [rsp+1A0h] [rbp+A0h]
  __int64 v54; // [rsp+1A8h] [rbp+A8h]
  const WCHAR *v55; // [rsp+1B0h] [rbp+B0h] BYREF
  const WCHAR *v56; // [rsp+1C0h] [rbp+C0h] BYREF

  LODWORD(v26) = 0;
  v5 = *(int **)(a1 + 48);
  v7 = v5[21];
  if ( v7 < 0 && v7 == v5[23] )
    v8 = v5 + 22;
  else
    v8 = 0LL;
  if ( v8 )
  {
    sub_1800A36FC(a1);
    v17 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v17 + 40) > 5u && sub_18010E4F4(*(_QWORD *)(v17 + 40), 0x200000000000LL) )
    {
      v18 = (void *)*((_QWORD *)v8 + 6);
      v30 = v8[1];
      v32 = &v30;
      v33 = 4LL;
      sub_1800C73C8((__int64)v34, v18);
      v19 = (void *)*((_QWORD *)v8 + 15);
      v35 = v8 + 14;
      v36 = 4LL;
      sub_1800C73C8((__int64)v37, v19);
      v20 = (const WCHAR *)*((_QWORD *)v8 + 2);
      v28 = *v8;
      v38 = &v28;
      v39 = 4LL;
      sub_1800C7728(v40, v20);
      v21 = (void *)*((_QWORD *)v8 + 8);
      v29 = v8[6];
      v40[2] = (const WCHAR *)&v29;
      v40[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v41, v21);
      v22 = (void *)*((_QWORD *)v8 + 10);
      LODWORD(SRWLock) = v8[18];
      p_SRWLock = &SRWLock;
      v43 = 4LL;
      sub_1800C73C8((__int64)v44, v22);
      sub_1800C7728(v45, *((const WCHAR **)v8 + 11));
      v23 = (void *)*((_QWORD *)v8 + 13);
      LODWORD(v26) = v8[24];
      v45[2] = (const WCHAR *)&v26;
      v45[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v46, v23);
      sub_1800C7728(&v47, *((const WCHAR **)v8 + 14));
      sub_1800C7728(&v48, a2);
      sub_1800C7728(&v49, a3);
      sub_1800AEDB0(
        v24,
        byte_18064432A,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x12u,
        (PEVENT_DATA_DESCRIPTOR)v31);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v9 = 1;
      v10 = *(RTL_SRWLOCK **)(a1 + 312);
      if ( v10 )
        v11 = v10 + 1;
      else
        v11 = 0LL;
      v12 = v11 + 31;
      AcquireSRWLockExclusive(v12);
      v13 = &SRWLock;
      SRWLock = v12;
    }
    else
    {
      v9 = 2;
      v26 = 0LL;
      v13 = &v26;
    }
    v14 = *v13;
    *v13 = 0LL;
    if ( (v9 & 2) != 0 )
    {
      v9 &= ~2u;
      if ( v26 )
        ReleaseSRWLockExclusive(v26);
    }
    if ( (v9 & 1) != 0 && SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v14 )
      ReleaseSRWLockExclusive(v14);
    v15 = *(_QWORD *)(a1 + 48);
    v16 = *(_QWORD *)(v15 + 40);
    if ( *(_DWORD *)v16 > 5u
      && (*(_QWORD *)(v16 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v16 + 24) & 0x200000000000LL) == *(_QWORD *)(v16 + 24) )
    {
      LODWORD(v26) = *(_DWORD *)(v15 + 84);
      v51 = &v26;
      v52 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v54 = 4LL;
      LODWORD(SRWLock) = CurrentThreadId;
      v53 = &SRWLock;
      sub_1800C7728(&v55, a2);
      sub_1800C7728(&v56, a3);
      sub_1800AEDB0(
        v16,
        byte_180644456,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        6u,
        (PEVENT_DATA_DESCRIPTOR)v50);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
