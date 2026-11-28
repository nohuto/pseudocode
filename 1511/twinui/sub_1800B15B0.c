/*
 * XREFs of sub_1800B15B0 @ 0x1800B15B0
 * Callers:
 *     sub_18013DB9C @ 0x18013DB9C (sub_18013DB9C.c)
 * Callees:
 *     sub_18009DAEC @ 0x18009DAEC (sub_18009DAEC.c)
 *     sub_180144E94 @ 0x180144E94 (sub_180144E94.c)
 */

__int64 __fastcall sub_1800B15B0(__int64 a1)
{
  signed __int32 v2; // eax

  sub_180144E94();
  *(_QWORD *)a1 = off_1806073C0;
  *(_QWORD *)(a1 + 32) = off_180604A98;
  *(_QWORD *)(a1 + 40) = off_1806083C0;
  *(_QWORD *)(a1 + 80) = off_180605A18;
  *(_QWORD *)(a1 + 104) = off_1806068C8;
  *(_QWORD *)(a1 + 112) = off_1806083A0;
  *(_QWORD *)(a1 + 120) = off_1806073E8;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_QWORD *)(a1 + 144) = 0LL;
  *(_QWORD *)(a1 + 152) = 0LL;
  sub_18009DAEC((RTL_SRWLOCK *)(a1 + 160));
  *(_DWORD *)(a1 + 216) = 0;
  *(_DWORD *)(a1 + 220) = 0;
  v2 = _InterlockedExchangeAdd(&dword_18075A1E4, 1u);
  *(_DWORD *)(a1 + 228) = 0;
  *(_DWORD *)(a1 + 224) = v2 + 1;
  return a1;
}
