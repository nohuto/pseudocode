/*
 * XREFs of sub_18023F3D0 @ 0x18023F3D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18023F3D0(__int64 a1, __int64 a2, _DWORD *a3)
{
  __int64 result; // rax

  result = 0LL;
  *a3 = 100;
  if ( a2 )
  {
    if ( *(_QWORD *)(a1 + 440) )
      return SHCORE_244(a2, a3);
  }
  return result;
}
