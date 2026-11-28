/*
 * XREFs of PmCreate @ 0x1C0018240
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall PmCreate(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( (*(_BYTE *)(*(_QWORD *)(a2 + 184) + 16LL) & 1) != 0 )
    v2 = -1073741565;
  *(_DWORD *)(a2 + 48) = v2;
  IofCompleteRequest((PIRP)a2, 0);
  return v2;
}
