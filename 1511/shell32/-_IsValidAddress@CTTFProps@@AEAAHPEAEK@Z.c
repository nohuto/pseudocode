/*
 * XREFs of ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180132500
 * Callers:
 *     ?_CacheNameStrings@CTTFProps@@AEAAJGG@Z @ 0x180131A5C (-_CacheNameStrings@CTTFProps@@AEAAJGG@Z.c)
 *     ?_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z @ 0x180131E78 (-_TTFGetOffsetToTable@CTTFProps@@AEAAKKPEAK@Z.c)
 *     ?_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z @ 0x180131FDC (-_GetNameTable@CTTFProps@@AEAAJPEAPEBUTTF_PARTIALNAMETABLE@1@PEAG1@Z.c)
 *     ?_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z @ 0x1803867BC (-_TTFSetTTCIndex@CTTFProps@@AEAAJK@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTTFProps::_IsValidAddress(CTTFProps *this, unsigned __int8 *a2, unsigned int a3)
{
  if ( (unsigned __int64)a2 < *((_QWORD *)this + 3) )
    return 0LL;
  else
    return CTTFProps::_IsValidOffset(this, (unsigned __int64)&a2[-*((_QWORD *)this + 3)], a3);
}
