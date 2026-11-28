/*
 * XREFs of sub_18028EBE8 @ 0x18028EBE8
 * Callers:
 *     sub_1803C8B54 @ 0x1803C8B54 (sub_1803C8B54.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18028EBE8(__int64 a1)
{
  memset((void *)a1, 0, 0x20uLL);
  *(_QWORD *)(a1 + 32) = 0LL;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 48) = 0LL;
  *(_DWORD *)(a1 + 56) = 0;
  *(_QWORD *)(a1 + 64) = 0LL;
  return a1;
}
