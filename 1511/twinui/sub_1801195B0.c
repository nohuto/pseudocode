/*
 * XREFs of sub_1801195B0 @ 0x1801195B0
 * Callers:
 *     sub_1800A3534 @ 0x1800A3534 (sub_1800A3534.c)
 * Callees:
 *     sub_1800A36FC @ 0x1800A36FC (sub_1800A36FC.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_1800C73C8 @ 0x1800C73C8 (sub_1800C73C8.c)
 *     sub_1800C7728 @ 0x1800C7728 (sub_1800C7728.c)
 *     sub_18010E4F4 @ 0x18010E4F4 (sub_18010E4F4.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1801E60AC @ 0x1801E60AC (sub_1801E60AC.c)
 */

void __fastcall sub_1801195B0(__int64 a1)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 **v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  void *v14; // rdx
  void *v15; // rdx
  const WCHAR *v16; // rdx
  void *v17; // rdx
  void *v18; // rdx
  void *v19; // rdx
  __int64 v20; // r10
  RTL_SRWLOCK *v21; // rbx
  RTL_SRWLOCK *v22; // rbx
  RTL_SRWLOCK *v23; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK v26; // [rsp+38h] [rbp-C8h] BYREF
  int v27; // [rsp+40h] [rbp-C0h] BYREF
  int v28; // [rsp+44h] [rbp-BCh] BYREF
  int v29; // [rsp+48h] [rbp-B8h] BYREF
  char v30[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *v31; // [rsp+70h] [rbp-90h]
  __int64 v32; // [rsp+78h] [rbp-88h]
  PSRWLOCK *v33; // [rsp+80h] [rbp-80h]
  __int64 v34; // [rsp+88h] [rbp-78h]
  char v35[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v36; // [rsp+B0h] [rbp-50h]
  __int64 v37; // [rsp+B8h] [rbp-48h]
  char v38[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v39; // [rsp+D0h] [rbp-30h]
  __int64 v40; // [rsp+D8h] [rbp-28h]
  char v41[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v42; // [rsp+F0h] [rbp-10h]
  __int64 v43; // [rsp+F8h] [rbp-8h]
  const WCHAR *v44[4]; // [rsp+100h] [rbp+0h] BYREF
  char v45[16]; // [rsp+120h] [rbp+20h] BYREF
  PSRWLOCK *v46; // [rsp+130h] [rbp+30h]
  __int64 v47; // [rsp+138h] [rbp+38h]
  char v48[16]; // [rsp+140h] [rbp+40h] BYREF
  const WCHAR *v49[4]; // [rsp+150h] [rbp+50h] BYREF
  char v50[16]; // [rsp+170h] [rbp+70h] BYREF
  const WCHAR *v51; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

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
      v29 = v4[1];
      v36 = &v29;
      v37 = 4LL;
      sub_1800C73C8((__int64)v38, v14);
      v15 = (void *)*((_QWORD *)v4 + 15);
      v39 = v4 + 14;
      v40 = 4LL;
      sub_1800C73C8((__int64)v41, v15);
      v16 = (const WCHAR *)*((_QWORD *)v4 + 2);
      v27 = *v4;
      v42 = &v27;
      v43 = 4LL;
      sub_1800C7728(v44, v16);
      v17 = (void *)*((_QWORD *)v4 + 8);
      v28 = v4[6];
      v44[2] = (const WCHAR *)&v28;
      v44[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v45, v17);
      v18 = (void *)*((_QWORD *)v4 + 10);
      LODWORD(v26) = v4[18];
      v46 = &v26;
      v47 = 4LL;
      sub_1800C73C8((__int64)v48, v18);
      sub_1800C7728(v49, *((const WCHAR **)v4 + 11));
      v19 = (void *)*((_QWORD *)v4 + 13);
      LODWORD(SRWLock) = v4[24];
      v49[2] = (const WCHAR *)&SRWLock;
      v49[3] = (const WCHAR *)4;
      sub_1800C73C8((__int64)v50, v19);
      sub_1800C7728(&v51, *((const WCHAR **)v4 + 14));
      sub_1800AEDB0(
        v20,
        byte_18064406C,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        0x10u,
        (PEVENT_DATA_DESCRIPTOR)v35);
    }
  }
  else
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v21 = *(RTL_SRWLOCK **)(a1 + 312);
      v5 = 1;
      if ( v21 )
        v22 = v21 + 1;
      else
        v22 = 0LL;
      v23 = v22 + 31;
      AcquireSRWLockExclusive(v23);
      p_SRWLock = &v26;
      v26 = v23;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v7 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v5 & 2) != 0 )
    {
      v5 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v5 & 1) != 0 && v26 )
      ReleaseSRWLockExclusive(v26);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v7 )
      ReleaseSRWLockExclusive(v7);
    v8 = *(_QWORD *)(a1 + 48);
    v9 = *(_QWORD *)(v8 + 40);
    if ( *(_DWORD *)v9 > 5u
      && (*(_QWORD *)(v9 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v9 + 24) & 0x200000000000LL) == *(_QWORD *)(v9 + 24) )
    {
      LODWORD(SRWLock) = *(_DWORD *)(v8 + 84);
      v31 = &SRWLock;
      v32 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v34 = 4LL;
      LODWORD(v26) = CurrentThreadId;
      v33 = &v26;
      sub_1800AEDB0(
        v9,
        byte_18064418B,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v30);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v10 = (__int64 **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
    v11 = *v10;
    *(_DWORD *)(a1 + 32) = 0;
    while ( *v11 )
    {
      v12 = **v10;
      if ( (__int64 **)v12 == v10 )
      {
        **v10 = *(_QWORD *)(a1 + 24);
        break;
      }
      v11 = (__int64 *)(v12 + 16);
      *v10 = v11;
    }
    *v10 = 0LL;
  }
}
