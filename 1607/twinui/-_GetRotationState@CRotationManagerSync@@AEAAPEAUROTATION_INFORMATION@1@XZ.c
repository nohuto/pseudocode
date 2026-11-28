/*
 * XREFs of ?_GetRotationState@CRotationManagerSync@@AEAAPEAUROTATION_INFORMATION@1@XZ @ 0x18006D624
 * Callers:
 *     ?_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@@@Z @ 0x18006DB6C (-_SetAutoRotationConfiguration@CRotationManagerSync@@AEAAXKPEAUHWND__@@W4ORIENTATION_PREFERENCE@.c)
 * Callees:
 *     <none>
 */

struct CRotationManagerSync::ROTATION_INFORMATION *__fastcall CRotationManagerSync::_GetRotationState(
        CRotationManagerSync *this)
{
  struct CRotationManagerSync::ROTATION_INFORMATION *result; // rax

  result = (CRotationManagerSync *)((char *)this + 80);
  if ( *((_DWORD *)this + 26) )
    return (CRotationManagerSync *)((char *)this + 92);
  return result;
}
