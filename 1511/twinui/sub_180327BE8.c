/*
 * XREFs of sub_180327BE8 @ 0x180327BE8
 * Callers:
 *     sub_180310500 @ 0x180310500 (sub_180310500.c)
 *     sub_180313BA0 @ 0x180313BA0 (sub_180313BA0.c)
 *     sub_180318A18 @ 0x180318A18 (sub_180318A18.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180327BE8(__int64 a1)
{
  __int64 v1; // rdx
  __int64 result; // rax

  v1 = 0LL;
  if ( *(_QWORD *)(a1 + 272) )
  {
    LOBYTE(v1) = *(float *)(a1 + 24) < 0.99900001;
    return DirectUI::SemanticZoomToggle::UpdateToggleState(*(_QWORD *)(a1 + 272), v1, *(_BYTE *)(a1 + 212) & 1);
  }
  return result;
}
