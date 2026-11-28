/*
 * XREFs of sub_180053008 @ 0x180053008
 * Callers:
 *     sub_180053460 @ 0x180053460 (sub_180053460.c)
 * Callees:
 *     sub_180048E00 @ 0x180048E00 (sub_180048E00.c)
 *     sub_180052E60 @ 0x180052E60 (sub_180052E60.c)
 *     sub_180053DB0 @ 0x180053DB0 (sub_180053DB0.c)
 *     sub_180053DE4 @ 0x180053DE4 (sub_180053DE4.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_1800D9E60 @ 0x1800D9E60 (sub_1800D9E60.c)
 *     sub_1800E1820 @ 0x1800E1820 (sub_1800E1820.c)
 *     sub_18011F294 @ 0x18011F294 (sub_18011F294.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180053008(__int64 a1)
{
  unsigned int v2; // esi
  __int64 v3; // rdx
  __int64 v4; // rbx
  __int64 v5; // rdx
  _QWORD *v6; // rax
  _QWORD *i; // r8
  __int64 v9; // [rsp+28h] [rbp-18h] BYREF
  __int64 v10; // [rsp+30h] [rbp-10h] BYREF
  __int64 v11; // [rsp+38h] [rbp-8h]
  __int64 v12; // [rsp+60h] [rbp+20h] BYREF
  __int64 v13; // [rsp+70h] [rbp+30h] BYREF
  PSRWLOCK SRWLock; // [rsp+78h] [rbp+38h] BYREF

  v2 = 0;
  v13 = 0LL;
  sub_1800E1820(a1 + 128, &SRWLock);
  sub_180052E60(a1, &v10);
  v4 = v10;
  if ( v10 )
  {
    sub_180053DB0(&v13, v10 + 8);
    v6 = *(_QWORD **)(a1 + 144);
    for ( i = *(_QWORD **)(a1 + 136); i != v6 && *i != v4; i += 2 )
      ;
    if ( i != v6 )
      sub_180048E00(a1 + 136, &v9, (__int64)i);
    if ( v11 )
      sub_18011F294(v11, v5);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v12 = 0LL;
    if ( (int)sub_180053DE4(&v13, &v12) >= 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 56LL))(v12);
    sub_1800CA7D0(&v12);
  }
  else
  {
    if ( v11 )
      sub_18011F294(v11, v3);
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
    v2 = -2147023728;
  }
  sub_1800D9E60(&v13);
  return v2;
}
