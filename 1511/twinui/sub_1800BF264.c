/*
 * XREFs of sub_1800BF264 @ 0x1800BF264
 * Callers:
 *     sub_18013EAEC @ 0x18013EAEC (sub_18013EAEC.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_1801452F0 @ 0x1801452F0 (sub_1801452F0.c)
 */

__int64 __fastcall sub_1800BF264(__int64 a1)
{
  signed __int32 v2; // eax

  sub_1801452F0();
  *(_QWORD *)a1 = off_1806070F0;
  *(_QWORD *)(a1 + 32) = off_1806046F0;
  *(_QWORD *)(a1 + 40) = off_180607F60;
  *(_QWORD *)(a1 + 80) = off_180606898;
  *(_QWORD *)(a1 + 88) = off_180607F40;
  *(_QWORD *)(a1 + 96) = off_1806058B0;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 128));
  *(_DWORD *)(a1 + 176) = 0;
  v2 = _InterlockedIncrement(&dword_18075A1E4);
  *(_DWORD *)(a1 + 184) = 1;
  *(_DWORD *)(a1 + 180) = v2;
  InitializeSRWLock((PSRWLOCK)(a1 + 192));
  *(_QWORD *)(a1 + 200) = 0LL;
  return a1;
}
