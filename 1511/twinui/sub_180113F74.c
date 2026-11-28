/*
 * XREFs of sub_180113F74 @ 0x180113F74
 * Callers:
 *     sub_180142E8C @ 0x180142E8C (sub_180142E8C.c)
 * Callees:
 *     sub_1800968B0 @ 0x1800968B0 (sub_1800968B0.c)
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_180113F74(__int64 a1)
{
  _QWORD *v1; // r14
  __int64 v3; // rsi

  v1 = (_QWORD *)(a1 + 16);
  sub_1800968B0((_QWORD *)(a1 + 16));
  v3 = qword_18075FC18;
  *(_QWORD *)a1 = off_18061A400;
  *(_QWORD *)(a1 + 8) = off_18061A3D8;
  *v1 = off_180605670;
  *(_DWORD *)(a1 + 44) = 1;
  if ( v3 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
  *(_QWORD *)a1 = off_1806061E8;
  *(_QWORD *)(a1 + 8) = off_180606DA8;
  *v1 = off_180605670;
  InitializeSRWLock((PSRWLOCK)(a1 + 48));
  *(_DWORD *)(a1 + 56) = 0;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 64));
  *(_DWORD *)(a1 + 112) = _InterlockedIncrement(&dword_18075A1E4);
  return a1;
}
