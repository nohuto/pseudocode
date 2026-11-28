/*
 * XREFs of EdppIsEmptyMultiSzString @ 0x1C01EF3D4
 * Callers:
 *     EdppAddExclusionsList @ 0x1C01EEE30 (EdppAddExclusionsList.c)
 *     EdppCheckExclusionsList @ 0x1C01EF0C0 (EdppCheckExclusionsList.c)
 * Callees:
 *     <none>
 */

bool __fastcall EdppIsEmptyMultiSzString(unsigned __int16 *a1)
{
  int v1; // eax
  _WORD *v2; // rdx

  v1 = *a1 >> 1;
  v2 = (_WORD *)*((_QWORD *)a1 + 1);
  return !v1 || v1 == 1 && !*v2 || v1 == 2 && !*v2 && !v2[1];
}
