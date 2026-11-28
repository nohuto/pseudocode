/*
 * XREFs of sub_18047B2A0 @ 0x18047B2A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18047B2A0(__int64 a1, _DWORD *a2)
{
  int v2; // eax

  v2 = 0;
  if ( !*(_BYTE *)(a1 + 440) )
    v2 = *(_DWORD *)(*(_QWORD *)(a1 + 416) + 112LL);
  *a2 = v2;
  return 0LL;
}
