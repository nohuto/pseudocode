/*
 * XREFs of sub_18050EEF0 @ 0x18050EEF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180511894 @ 0x180511894 (sub_180511894.c)
 */

__int64 __fastcall sub_18050EEF0(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 40))-- == 1;
  if ( v1 )
  {
    v1 = *(_DWORD *)(a1 + 24) == 0;
    *(_DWORD *)(a1 + 28) = 2;
    if ( v1 || !*(_QWORD *)(a1 + 32) )
      return sub_180511894();
  }
  return result;
}
