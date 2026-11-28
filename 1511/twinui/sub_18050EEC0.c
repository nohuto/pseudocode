/*
 * XREFs of sub_18050EEC0 @ 0x18050EEC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180511860 @ 0x180511860 (sub_180511860.c)
 */

__int64 __fastcall sub_18050EEC0(__int64 a1)
{
  bool v1; // zf
  __int64 result; // rax

  v1 = (*(_DWORD *)(a1 + 40))-- == 1;
  if ( v1 )
  {
    v1 = *(_DWORD *)(a1 + 24) == 0;
    *(_DWORD *)(a1 + 28) = 2;
    if ( v1 || !*(_QWORD *)(a1 + 32) )
      return sub_180511860();
  }
  return result;
}
