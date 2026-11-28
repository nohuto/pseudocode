/*
 * XREFs of ?_IsValidOffset@CTTFProps@@AEAAH_KK@Z @ 0x180132518
 * Callers:
 *     ?_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z @ 0x1801320EC (-_TTFGetSfntFragment@CTTFProps@@AEAAPEAXKK@Z.c)
 *     ?Load@CTTFProps@@UEAAJPEBG@Z @ 0x180132350 (-Load@CTTFProps@@UEAAJPEBG@Z.c)
 *     ?_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z @ 0x180132500 (-_IsValidAddress@CTTFProps@@AEAAHPEAEK@Z.c)
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall CTTFProps::_IsValidOffset(CTTFProps *this, unsigned __int64 a2, unsigned int a3)
{
  _BOOL8 result; // rax
  unsigned __int64 v4; // r9

  result = 0LL;
  v4 = a2 + a3;
  if ( v4 >= a2 )
    return v4 <= *((unsigned int *)this + 8);
  return result;
}
