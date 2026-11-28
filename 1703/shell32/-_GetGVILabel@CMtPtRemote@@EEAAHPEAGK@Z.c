/*
 * XREFs of ?_GetGVILabel@CMtPtRemote@@EEAAHPEAGK@Z @ 0x180408B00
 * Callers:
 *     ?_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EEAAHPEAGK@Z @ 0x180408B70 (-_GetGVILabelOrMixedCaseFromReg@CMtPtRemote@@EEAAHPEAGK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180409180 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::_GetGVILabel(CMtPtRemote *this, char *a2, unsigned int a3)
{
  unsigned int v3; // ebx
  __int64 v7; // r8

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
  {
    v7 = *((_QWORD *)this + 72);
    if ( *(_DWORD *)(v7 + 144) )
      LOBYTE(v3) = (int)StringCchCopyW(a2, a3, (char *)(v7 + 4)) >= 0;
  }
  return v3;
}
