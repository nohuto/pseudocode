/*
 * XREFs of sub_180142A10 @ 0x180142A10
 * Callers:
 *     sub_1800F6F70 @ 0x1800F6F70 (sub_1800F6F70.c)
 *     sub_180111A80 @ 0x180111A80 (sub_180111A80.c)
 *     sub_180494B80 @ 0x180494B80 (sub_180494B80.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180142A10(_QWORD *a1, __int64 a2, _QWORD *a3, _QWORD *a4)
{
  unsigned __int64 v4; // rdx
  __int64 v5; // rax

  v4 = a1[1];
  v5 = 0LL;
  *a4 = 0LL;
  if ( !v4 )
    return 2147647531LL;
  while ( *(_QWORD *)(*a1 + 8 * v5) != *a3 )
  {
    if ( ++v5 >= v4 )
      return 2147647531LL;
  }
  *a4 = v5;
  return 0LL;
}
