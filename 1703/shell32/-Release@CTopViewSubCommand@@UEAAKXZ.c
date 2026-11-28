/*
 * XREFs of ?Release@CTopViewSubCommand@@UEAAKXZ @ 0x18026F850
 * Callers:
 *     ?Release@CTopViewSubCommand@@WBA@EAAKXZ @ 0x1801158B0 (-Release@CTopViewSubCommand@@WBA@EAAKXZ.c)
 *     ?_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ @ 0x18018A060 (-_EnsureCommandDPA@CTopViewCommandEnumerator@@AEAAJXZ.c)
 * Callees:
 *     ??_GCTopViewSubCommand@@EEAAPEAXI@Z @ 0x18026E850 (--_GCTopViewSubCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewSubCommand::Release(CTopViewSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewSubCommand::`scalar deleting destructor'(this, 1);
  return v1;
}
