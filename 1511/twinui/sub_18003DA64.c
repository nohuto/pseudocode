/*
 * XREFs of sub_18003DA64 @ 0x18003DA64
 * Callers:
 *     sub_18003D4F4 @ 0x18003D4F4 (sub_18003D4F4.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18003DA64(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rcx

  *(_DWORD *)a1 = 0;
  *(_QWORD *)(a1 + 40) = a2;
  *(_BYTE *)(a1 + 4) = 0;
  *(_DWORD *)(a1 + 48) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  *(_QWORD *)(a1 + 56) = a3;
  *(_BYTE *)(a1 + 72) = 0;
  *(_DWORD *)(a1 + 84) = 0;
  *(_DWORD *)(a1 + 80) = 1;
  v4 = (_QWORD *)(a1 + 88);
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset(v4, 0, 0x90uLL);
  *(_QWORD *)(a1 + 248) = 0LL;
  return a1;
}
