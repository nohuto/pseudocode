/*
 * XREFs of lm_init @ 0x18003BC5C
 * Callers:
 *     deflateReset @ 0x18003BBD0 (deflateReset.c)
 * Callees:
 *     memset @ 0x18005187C (memset.c)
 */

__int64 __fastcall lm_init(__int64 a1)
{
  int v2; // edx
  __int64 v3; // rcx
  __int64 result; // rax

  v2 = *(_DWORD *)(a1 + 108);
  *(_DWORD *)(a1 + 80) = 2 * *(_DWORD *)(a1 + 56);
  *(_WORD *)(*(_QWORD *)(a1 + 96) + 2LL * (unsigned int)(v2 - 1)) = 0;
  memset(*(void **)(a1 + 96), 0, 2LL * (unsigned int)(*(_DWORD *)(a1 + 108) - 1));
  v3 = 2LL * *(int *)(a1 + 164);
  *(_DWORD *)(a1 + 160) = word_180146FA0[8 * *(int *)(a1 + 164) + 1];
  *(_DWORD *)(a1 + 172) = word_180146FA0[4 * v3];
  *(_DWORD *)(a1 + 176) = word_180146FA0[4 * v3 + 2];
  *(_DWORD *)(a1 + 156) = word_180146FA0[4 * v3 + 3];
  result = 2LL;
  *(_DWORD *)(a1 + 152) = 2;
  *(_DWORD *)(a1 + 128) = 2;
  *(_QWORD *)(a1 + 136) = 0LL;
  *(_DWORD *)(a1 + 124) = 0;
  *(_DWORD *)(a1 + 148) = 0;
  *(_DWORD *)(a1 + 104) = 0;
  return result;
}
