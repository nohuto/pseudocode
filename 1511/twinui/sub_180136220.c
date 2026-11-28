/*
 * XREFs of sub_180136220 @ 0x180136220
 * Callers:
 *     sub_180103F60 @ 0x180103F60 (sub_180103F60.c)
 * Callees:
 *     memcpy @ 0x18014B924 (memcpy.c)
 */

__int64 __fastcall sub_180136220(__int64 a1, int a2, void *a3)
{
  __int64 result; // rax

  result = 0LL;
  if ( a1 && a2 >= 0 && a2 < *(_DWORD *)a1 )
  {
    memcpy(
      a3,
      (const void *)(*(_QWORD *)(a1 + 8) + (unsigned int)(*(_DWORD *)(a1 + 20) * a2)),
      *(unsigned int *)(a1 + 20));
    return 1LL;
  }
  return result;
}
