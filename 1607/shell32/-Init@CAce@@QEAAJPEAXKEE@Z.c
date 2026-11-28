/*
 * XREFs of ?Init@CAce@@QEAAJPEAXKEE@Z @ 0x1802CA6BC
 * Callers:
 *     ?CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z @ 0x1802CA1F0 (-CreateInstance@CAce@@SAJPEAXKEEPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Init@CAce@@AEAAJPEAXKEEG0@Z @ 0x18025B680 (-_Init@CAce@@AEAAJPEAXKEEG0@Z.c)
 */

__int64 __fastcall CAce::Init(CAce *this, void *a2)
{
  __int16 LengthSid; // ax

  if ( !a2 )
    return 2147942487LL;
  LengthSid = GetLengthSid(a2);
  return CAce::_Init(this, a2, 131097, 4, 0, LengthSid + 8, 0LL);
}
