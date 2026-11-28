/*
 * XREFs of sub_180511894 @ 0x180511894
 * Callers:
 *     sub_18050EDF0 @ 0x18050EDF0 (sub_18050EDF0.c)
 *     sub_18050EEF0 @ 0x18050EEF0 (sub_18050EEF0.c)
 *     sub_180511A10 @ 0x180511A10 (sub_180511A10.c)
 * Callees:
 *     sub_18050CECC @ 0x18050CECC (sub_18050CECC.c)
 *     sub_180511638 @ 0x180511638 (sub_180511638.c)
 */

BOOL __fastcall sub_180511894(__int64 a1)
{
  BOOL result; // eax

  if ( *(_DWORD *)(a1 + 28) != 3 )
  {
    sub_18050CECC((_QWORD *)(a1 + 16));
    *(_DWORD *)(a1 + 28) = 3;
    return sub_180511638(a1);
  }
  return result;
}
