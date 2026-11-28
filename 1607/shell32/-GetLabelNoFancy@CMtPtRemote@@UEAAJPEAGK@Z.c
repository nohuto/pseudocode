/*
 * XREFs of ?GetLabelNoFancy@CMtPtRemote@@UEAAJPEAGK@Z @ 0x180496970
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ @ 0x180497838 (-_UpdateGFAAndGVIInfo@CMtPtRemote@@AEAAHXZ.c)
 */

__int64 __fastcall CMtPtRemote::GetLabelNoFancy(CMtPtRemote *this, char *a2, unsigned int a3)
{
  if ( (unsigned int)CMtPtRemote::_UpdateGFAAndGVIInfo(this) )
    return StringCchCopyW(a2, a3, (char *)(*((_QWORD *)this + 72) + 4LL));
  *(_WORD *)a2 = 0;
  return 2147500037LL;
}
