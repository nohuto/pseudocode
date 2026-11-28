/*
 * XREFs of sub_18003DAF0 @ 0x18003DAF0
 * Callers:
 *     sub_18003D964 @ 0x18003D964 (sub_18003D964.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

_DWORD *__fastcall sub_18003DAF0(_DWORD *a1, __int64 a2)
{
  __int64 v4; // r8
  char v5; // al
  char v6; // cl
  _DWORD *result; // rax

  memset(a1, 0, 0x20uLL);
  v4 = *((_QWORD *)a1 + 2);
  *a1 = *(_DWORD *)a2;
  *((_QWORD *)a1 + 1) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)a1 + 2) = *(_QWORD *)(a2 + 16);
  v5 = *(_BYTE *)(a2 + 24);
  *(_QWORD *)(a2 + 16) = v4;
  v6 = *((_BYTE *)a1 + 24);
  *((_BYTE *)a1 + 24) = v5;
  result = a1;
  *(_BYTE *)(a2 + 24) = v6;
  return result;
}
