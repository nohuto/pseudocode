/*
 * XREFs of sub_1803640B0 @ 0x1803640B0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall sub_1803640B0(__int64 a1, _QWORD *a2)
{
  _BOOL8 result; // rax

  *a2 = *(_QWORD *)(a1 + 148);
  result = 0LL;
  if ( !*(_DWORD *)(a1 + 148) )
    return *(_DWORD *)(a1 + 152) == 0;
  return result;
}
