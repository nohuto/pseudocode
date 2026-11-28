/*
 * XREFs of sub_1805A80D0 @ 0x1805A80D0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1805A7684 @ 0x1805A7684 (sub_1805A7684.c)
 *     sub_1805A8000 @ 0x1805A8000 (sub_1805A8000.c)
 */

__int64 __fastcall sub_1805A80D0(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 358) && (float)(*(float *)(a2 + 16) - (float)*(int *)(a1 + 236)) < 0.0 )
  {
    sub_1805A8000(a1);
    return sub_1805A6D14(a1);
  }
  else if ( !*(_BYTE *)(a1 + 124) && *(_DWORD *)a2 == 6 )
  {
    return sub_1805A7684(a1, a2);
  }
  return result;
}
