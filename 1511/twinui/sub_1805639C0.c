/*
 * XREFs of sub_1805639C0 @ 0x1805639C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1805639C0(_DWORD *a1, _DWORD *a2)
{
  char v2; // al

  v2 = *((_BYTE *)a1 + 28);
  if ( v2 == *((_BYTE *)a2 + 28) )
    return sub_18015A124(a1, a2);
  else
    return v2 != 0 ? -1 : 1;
}
