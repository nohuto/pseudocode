/*
 * XREFs of sub_1800AA090 @ 0x1800AA090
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

void __fastcall sub_1800AA090(__int64 a1)
{
  int *v2; // rbx
  int v3; // eax
  int *v4; // rbx
  char v5; // si
  PSRWLOCK *v6; // rax
  RTL_SRWLOCK *v7; // rbx
  __int64 v8; // rcx
  __int64 v9; // rbx
  __int64 **v10; // rbx
  __int64 *v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rdx
  __int64 v15; // rdx
  __int64 v16; // rdx
  __int64 v17; // rdx
  __int64 v18; // rdx
  __int64 v19; // rdx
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
  char v44[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v45; // [rsp+110h] [rbp+10h]
  __int64 v46; // [rsp+118h] [rbp+18h]
  char v47[16]; // [rsp+120h] [rbp+20h] BYREF
  PSRWLOCK *v48; // [rsp+130h] [rbp+30h]
  __int64 v49; // [rsp+138h] [rbp+38h]
  char v50[16]; // [rsp+140h] [rbp+40h] BYREF
  char v51[16]; // [rsp+150h] [rbp+50h] BYREF
  PSRWLOCK *p_SRWLock; // [rsp+160h] [rbp+60h]
  __int64 v53; // [rsp+168h] [rbp+68h]
  char v54[16]; // [rsp+170h] [rbp+70h] BYREF
  char v55[16]; // [rsp+180h] [rbp+80h] BYREF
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
    if ( **(_DWORD **)(v13 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v13 + 40), 0x200000000000LL) )
    {
      v14 = *((_QWORD *)v4 + 6);
      v29 = v4[1];
      v36 = &v29;
      v37 = 4LL;
      sub_1800C73C8(v38, v14);
      v15 = *((_QWORD *)v4 + 15);
      v39 = v4 + 14;
      v40 = 4LL;
      sub_1800C73C8(v41, v15);
      v16 = *((_QWORD *)v4 + 2);
      v27 = *v4;
      v42 = &v27;
      v43 = 4LL;
      sub_1800C7728(v44, v16);
      v17 = *((_QWORD *)v4 + 8);
      v28 = v4[6];
      v45 = &v28;
      v46 = 4LL;
      sub_1800C73C8(v47, v17);
      v18 = *((_QWORD *)v4 + 10);
      LODWORD(v26) = v4[18];
      v48 = &v26;
      v49 = 4LL;
      sub_1800C73C8(v50, v18);
      sub_1800C7728(v51, *((_QWORD *)v4 + 11));
      v19 = *((_QWORD *)v4 + 13);
      LODWORD(SRWLock) = v4[24];
      p_SRWLock = &SRWLock;
      v53 = 4LL;
      sub_1800C73C8(v54, v19);
      sub_1800C7728(v55, *((_QWORD *)v4 + 14));
      sub_1800AEDB0(v20, &unk_180642A81, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v35);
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
      v6 = &v26;
      v26 = v23;
    }
    else
    {
      v5 = 2;
      SRWLock = 0LL;
      v6 = &SRWLock;
    }
    v7 = *v6;
    *v6 = 0LL;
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
      sub_1800AEDB0(v9, &unk_180642A1F, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v30);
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
