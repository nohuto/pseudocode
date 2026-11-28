/*
 * XREFs of sub_18017038C @ 0x18017038C
 * Callers:
 *     sub_180213B90 @ 0x180213B90 (sub_180213B90.c)
 *     sub_1802AF998 @ 0x1802AF998 (sub_1802AF998.c)
 *     sub_1802AFD10 @ 0x1802AFD10 (sub_1802AFD10.c)
 *     sub_18055FFA0 @ 0x18055FFA0 (sub_18055FFA0.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_18017038C(_DWORD *a1)
{
  __int64 result; // rax

  memset(a1, 0, 0x68uLL);
  result = 0LL;
  *a1 = 104;
  *((_QWORD *)a1 + 24) = 0LL;
  *((_QWORD *)a1 + 25) = 0LL;
  *((_QWORD *)a1 + 22) = 0LL;
  *((_QWORD *)a1 + 23) = 0LL;
  *((_BYTE *)a1 + 208) = 0;
  a1[10] = 1;
  a1[1] = 0x4000000;
  return result;
}
