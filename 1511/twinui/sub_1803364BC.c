/*
 * XREFs of sub_1803364BC @ 0x1803364BC
 * Callers:
 *     sub_1803378E4 @ 0x1803378E4 (sub_1803378E4.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1803364BC(__int64 **a1, _DWORD *a2, _QWORD *a3)
{
  __int64 v3; // r9

  v3 = **a1;
  if ( *a3 == **(_QWORD **)v3 )
  {
    **(_DWORD **)(v3 + 8) = *a2;
    **(_BYTE **)(v3 + 16) = 1;
    return 0;
  }
  else
  {
    return 1;
  }
}
