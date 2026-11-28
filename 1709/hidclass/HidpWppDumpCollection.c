/*
 * XREFs of HidpWppDumpCollection @ 0x1C0005660
 * Callers:
 *     HidpWppDumpFdo @ 0x1C00054B0 (HidpWppDumpFdo.c)
 * Callees:
 *     WPP_RECORDER_SF_qLDDqldLiIi @ 0x1C0005750 (WPP_RECORDER_SF_qLDDqldLiIi.c)
 */

__int64 __fastcall HidpWppDumpCollection(__int64 a1, __int64 a2)
{
  _QWORD *v2; // r8
  char *v3; // rax
  char *v4; // rax
  int v5; // r8d

  v2 = *(_QWORD **)(a1 + 216);
  if ( v2
    && v2 != MmBadPointer
    && (v3 = (char *)v2[*(unsigned int *)(a2 + 4)]) != 0LL
    && v3 != MmBadPointer
    && (v4 = v3 + 32) != 0LL )
  {
    v5 = (unsigned __int8)v4[258];
  }
  else
  {
    v5 = 0;
  }
  return WPP_RECORDER_SF_qLDDqldLiIi(*(_QWORD *)(a1 + 608), *(unsigned __int16 *)(a2 + 8), v5, a2);
}
