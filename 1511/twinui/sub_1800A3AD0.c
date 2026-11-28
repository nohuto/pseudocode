/*
 * XREFs of sub_1800A3AD0 @ 0x1800A3AD0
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

void __fastcall sub_1800A3AD0(__int64 a1)
{
  int *v2; // rax
  int v3; // ecx
  char v4; // si
  PSRWLOCK *p_SRWLock; // rax
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rdx
  __int64 v8; // rbx
  __int64 **v9; // rbx
  __int64 *v10; // rax
  __int64 v11; // rax
  int *v12; // rbx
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
  __int64 *v25; // rax
  PSRWLOCK SRWLock; // [rsp+30h] [rbp-D0h] BYREF
  PSRWLOCK v27; // [rsp+38h] [rbp-C8h] BYREF
  int v28; // [rsp+40h] [rbp-C0h] BYREF
  int v29; // [rsp+44h] [rbp-BCh] BYREF
  int v30; // [rsp+48h] [rbp-B8h] BYREF
  char v31[32]; // [rsp+50h] [rbp-B0h] BYREF
  PSRWLOCK *v32; // [rsp+70h] [rbp-90h]
  __int64 v33; // [rsp+78h] [rbp-88h]
  PSRWLOCK *v34; // [rsp+80h] [rbp-80h]
  __int64 v35; // [rsp+88h] [rbp-78h]
  char v36[32]; // [rsp+90h] [rbp-70h] BYREF
  int *v37; // [rsp+B0h] [rbp-50h]
  __int64 v38; // [rsp+B8h] [rbp-48h]
  char v39[16]; // [rsp+C0h] [rbp-40h] BYREF
  int *v40; // [rsp+D0h] [rbp-30h]
  __int64 v41; // [rsp+D8h] [rbp-28h]
  char v42[16]; // [rsp+E0h] [rbp-20h] BYREF
  int *v43; // [rsp+F0h] [rbp-10h]
  __int64 v44; // [rsp+F8h] [rbp-8h]
  char v45[16]; // [rsp+100h] [rbp+0h] BYREF
  int *v46; // [rsp+110h] [rbp+10h]
  __int64 v47; // [rsp+118h] [rbp+18h]
  char v48[16]; // [rsp+120h] [rbp+20h] BYREF
  PSRWLOCK *v49; // [rsp+130h] [rbp+30h]
  __int64 v50; // [rsp+138h] [rbp+38h]
  char v51[16]; // [rsp+140h] [rbp+40h] BYREF
  char v52[16]; // [rsp+150h] [rbp+50h] BYREF
  PSRWLOCK *v53; // [rsp+160h] [rbp+60h]
  __int64 v54; // [rsp+168h] [rbp+68h]
  char v55[16]; // [rsp+170h] [rbp+70h] BYREF
  char v56[16]; // [rsp+180h] [rbp+80h] BYREF
  void *retaddr; // [rsp+1B8h] [rbp+B8h]

  LODWORD(SRWLock) = 0;
  v2 = *(int **)(a1 + 48);
  v3 = v2[21];
  if ( v3 >= 0 || v3 != v2[23] || (v12 = v2 + 22, v2 == (int *)-88LL) )
  {
    if ( *(_QWORD *)(a1 + 312) )
    {
      v21 = *(RTL_SRWLOCK **)(a1 + 312);
      v4 = 1;
      if ( v21 )
        v22 = v21 + 1;
      else
        v22 = 0LL;
      v23 = v22 + 31;
      AcquireSRWLockExclusive(v23);
      p_SRWLock = &v27;
      v27 = v23;
    }
    else
    {
      v4 = 2;
      SRWLock = 0LL;
      p_SRWLock = &SRWLock;
    }
    v6 = *p_SRWLock;
    *p_SRWLock = 0LL;
    if ( (v4 & 2) != 0 )
    {
      v4 &= ~2u;
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
    }
    if ( (v4 & 1) != 0 && v27 )
      ReleaseSRWLockExclusive(v27);
    **(_DWORD **)(a1 + 48) = 2;
    if ( v6 )
      ReleaseSRWLockExclusive(v6);
    v7 = *(_QWORD *)(a1 + 48);
    v8 = *(_QWORD *)(v7 + 40);
    if ( *(_DWORD *)v8 > 5u
      && (*(_QWORD *)(v8 + 16) & 0x200000000000LL) != 0
      && (*(_QWORD *)(v8 + 24) & 0x200000000000LL) == *(_QWORD *)(v8 + 24) )
    {
      LODWORD(SRWLock) = *(_DWORD *)(v7 + 84);
      v32 = &SRWLock;
      v33 = 4LL;
      CurrentThreadId = GetCurrentThreadId();
      v35 = 4LL;
      LODWORD(v27) = CurrentThreadId;
      v34 = &v27;
      sub_1800AEDB0(v8, &unk_180644CA7, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 4, v31);
    }
  }
  else
  {
    sub_1800A36FC(a1);
    v13 = *(_QWORD *)(a1 + 48);
    if ( **(_DWORD **)(v13 + 40) > 5u && (unsigned __int8)sub_18010E4F4(*(_QWORD *)(v13 + 40), 0x200000000000LL) )
    {
      v14 = *((_QWORD *)v12 + 6);
      v30 = v12[1];
      v37 = &v30;
      v38 = 4LL;
      sub_1800C73C8(v39, v14);
      v15 = *((_QWORD *)v12 + 15);
      v40 = v12 + 14;
      v41 = 4LL;
      sub_1800C73C8(v42, v15);
      v16 = *((_QWORD *)v12 + 2);
      v28 = *v12;
      v43 = &v28;
      v44 = 4LL;
      sub_1800C7728(v45, v16);
      v17 = *((_QWORD *)v12 + 8);
      v29 = v12[6];
      v46 = &v29;
      v47 = 4LL;
      sub_1800C73C8(v48, v17);
      v18 = *((_QWORD *)v12 + 10);
      LODWORD(v27) = v12[18];
      v49 = &v27;
      v50 = 4LL;
      sub_1800C73C8(v51, v18);
      sub_1800C7728(v52, *((_QWORD *)v12 + 11));
      v19 = *((_QWORD *)v12 + 13);
      LODWORD(SRWLock) = v12[24];
      v53 = &SRWLock;
      v54 = 4LL;
      sub_1800C73C8(v55, v19);
      sub_1800C7728(v56, *((_QWORD *)v12 + 14));
      sub_1800AEDB0(v20, &unk_180644B9E, *(_QWORD *)(a1 + 48) + 8LL, 0LL, 16, v36);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
  {
    v9 = (__int64 **)(a1 + 8);
    if ( *(_DWORD *)(a1 + 32) != GetCurrentThreadId() )
      sub_1801E60AC(retaddr, 1913LL, "internal\\sdk\\inc\\wil\\Result.h", 2147943068LL);
    v10 = *v9;
    *(_DWORD *)(a1 + 32) = 0;
    if ( *v10 )
    {
      while ( 1 )
      {
        v11 = **v9;
        if ( (__int64 **)v11 == v9 )
          break;
        v25 = (__int64 *)(v11 + 16);
        *v9 = v25;
        if ( !*v25 )
          goto LABEL_18;
      }
      **v9 = *(_QWORD *)(a1 + 24);
    }
LABEL_18:
    *v9 = 0LL;
  }
}
