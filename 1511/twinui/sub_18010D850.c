/*
 * XREFs of sub_18010D850 @ 0x18010D850
 * Callers:
 *     sub_1800047A0 @ 0x1800047A0 (sub_1800047A0.c)
 *     sub_180009AF0 @ 0x180009AF0 (sub_180009AF0.c)
 *     sub_18000ABD0 @ 0x18000ABD0 (sub_18000ABD0.c)
 *     sub_18000AF20 @ 0x18000AF20 (sub_18000AF20.c)
 *     sub_18000D3C0 @ 0x18000D3C0 (sub_18000D3C0.c)
 *     sub_18000D4C0 @ 0x18000D4C0 (sub_18000D4C0.c)
 *     sub_18001EE90 @ 0x18001EE90 (sub_18001EE90.c)
 *     sub_18001EF80 @ 0x18001EF80 (sub_18001EF80.c)
 *     sub_180044830 @ 0x180044830 (sub_180044830.c)
 *     sub_1800F6360 @ 0x1800F6360 (sub_1800F6360.c)
 *     sub_1801114DC @ 0x1801114DC (sub_1801114DC.c)
 *     sub_180114A10 @ 0x180114A10 (sub_180114A10.c)
 *     sub_1801DEB40 @ 0x1801DEB40 (sub_1801DEB40.c)
 *     sub_180287F94 @ 0x180287F94 (sub_180287F94.c)
 *     sub_180288810 @ 0x180288810 (sub_180288810.c)
 *     sub_180288A70 @ 0x180288A70 (sub_180288A70.c)
 *     sub_18028D5B0 @ 0x18028D5B0 (sub_18028D5B0.c)
 *     sub_180299100 @ 0x180299100 (sub_180299100.c)
 *     sub_1802993E0 @ 0x1802993E0 (sub_1802993E0.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 *     sub_1802BA6B0 @ 0x1802BA6B0 (sub_1802BA6B0.c)
 *     sub_1802BA7C0 @ 0x1802BA7C0 (sub_1802BA7C0.c)
 *     sub_1803C8870 @ 0x1803C8870 (sub_1803C8870.c)
 *     sub_1803E9AA0 @ 0x1803E9AA0 (sub_1803E9AA0.c)
 *     sub_180431250 @ 0x180431250 (sub_180431250.c)
 *     sub_180434D30 @ 0x180434D30 (sub_180434D30.c)
 *     sub_180442AA0 @ 0x180442AA0 (sub_180442AA0.c)
 *     sub_1804478E0 @ 0x1804478E0 (sub_1804478E0.c)
 *     sub_180487B54 @ 0x180487B54 (sub_180487B54.c)
 *     sub_1804968C0 @ 0x1804968C0 (sub_1804968C0.c)
 *     sub_1804969A4 @ 0x1804969A4 (sub_1804969A4.c)
 *     sub_180496A6C @ 0x180496A6C (sub_180496A6C.c)
 *     sub_180496D50 @ 0x180496D50 (sub_180496D50.c)
 *     sub_180497710 @ 0x180497710 (sub_180497710.c)
 *     sub_180497FA0 @ 0x180497FA0 (sub_180497FA0.c)
 *     sub_1804E48E8 @ 0x1804E48E8 (sub_1804E48E8.c)
 *     sub_1804EA220 @ 0x1804EA220 (sub_1804EA220.c)
 *     sub_1804EB650 @ 0x1804EB650 (sub_1804EB650.c)
 *     sub_1804F1570 @ 0x1804F1570 (sub_1804F1570.c)
 *     sub_1804F2020 @ 0x1804F2020 (sub_1804F2020.c)
 *     sub_1804F7958 @ 0x1804F7958 (sub_1804F7958.c)
 *     sub_1804F7AAC @ 0x1804F7AAC (sub_1804F7AAC.c)
 *     sub_180503CE8 @ 0x180503CE8 (sub_180503CE8.c)
 *     sub_180507308 @ 0x180507308 (sub_180507308.c)
 *     sub_180519040 @ 0x180519040 (sub_180519040.c)
 *     sub_180542EA8 @ 0x180542EA8 (sub_180542EA8.c)
 *     sub_1805D1B98 @ 0x1805D1B98 (sub_1805D1B98.c)
 * Callees:
 *     sub_1800A4E84 @ 0x1800A4E84 (sub_1800A4E84.c)
 *     sub_1800AEDB0 @ 0x1800AEDB0 (sub_1800AEDB0.c)
 *     sub_18010D124 @ 0x18010D124 (sub_18010D124.c)
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 */

void __fastcall sub_18010D850(__int64 a1, int a2)
{
  PSRWLOCK *p_SRWLock; // rax
  char v5; // si
  RTL_SRWLOCK *v6; // rbx
  __int64 v7; // rdx
  int v8; // eax
  int v9; // eax
  bool v10; // si
  RTL_SRWLOCK *v11; // rbx
  RTL_SRWLOCK *v12; // rbx
  _DWORD *v13; // rbx
  DWORD CurrentThreadId; // eax
  PSRWLOCK v15; // [rsp+30h] [rbp-19h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp-11h] BYREF
  _BYTE v17[32]; // [rsp+40h] [rbp-9h] BYREF
  PSRWLOCK *v18; // [rsp+60h] [rbp+17h]
  int v19; // [rsp+68h] [rbp+1Fh]
  int v20; // [rsp+6Ch] [rbp+23h]
  PSRWLOCK *v21; // [rsp+70h] [rbp+27h]
  int v22; // [rsp+78h] [rbp+2Fh]
  int v23; // [rsp+7Ch] [rbp+33h]

  LODWORD(v15) = 0;
  if ( *(_QWORD *)(a1 + 312) )
  {
    v11 = *(RTL_SRWLOCK **)(a1 + 312);
    v5 = 1;
    if ( v11 )
      ++v11;
    v12 = v11 + 31;
    AcquireSRWLockExclusive(v12);
    p_SRWLock = &SRWLock;
    SRWLock = v12;
  }
  else
  {
    v15 = 0LL;
    p_SRWLock = &v15;
    v5 = 2;
  }
  v6 = *p_SRWLock;
  *p_SRWLock = 0LL;
  if ( (v5 & 2) != 0 )
  {
    v5 &= ~2u;
    if ( v15 )
      ReleaseSRWLockExclusive(v15);
  }
  if ( (v5 & 1) != 0 && SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  v7 = *(_QWORD *)(a1 + 48);
  v8 = *(_DWORD *)(v7 + 80);
  if ( v8 < 1 )
    __fastfail(7u);
  if ( *(int *)(v7 + 84) >= 0 )
    *(_DWORD *)(v7 + 84) = a2;
  v9 = v8 - 1;
  *(_DWORD *)(v7 + 80) = v9;
  v10 = v9 == 0;
  if ( v6 )
    ReleaseSRWLockExclusive(v6);
  if ( v10 )
  {
    sub_18010D124(a1);
  }
  else
  {
    v13 = *(_DWORD **)(*(_QWORD *)(a1 + 48) + 40LL);
    if ( *v13 > 5u )
    {
      v20 = 0;
      v18 = &SRWLock;
      v19 = 4;
      LODWORD(SRWLock) = a2;
      CurrentThreadId = GetCurrentThreadId();
      v23 = 0;
      LODWORD(v15) = CurrentThreadId;
      v21 = &v15;
      v22 = 4;
      sub_1800AEDB0(
        (__int64)v13,
        byte_1806455CD,
        (const GUID *)(*(_QWORD *)(a1 + 48) + 8LL),
        0LL,
        4u,
        (PEVENT_DATA_DESCRIPTOR)v17);
    }
  }
  if ( *(_DWORD *)(a1 + 32) )
    sub_1800A4E84((__int64 **)(a1 + 8));
}
