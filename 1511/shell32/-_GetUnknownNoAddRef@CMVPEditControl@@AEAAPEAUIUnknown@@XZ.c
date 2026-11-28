/*
 * XREFs of ?_GetUnknownNoAddRef@CMVPEditControl@@AEAAPEAUIUnknown@@XZ @ 0x18039C438
 * Callers:
 *     ?_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z @ 0x18039ABE4 (-_EditSubclassProc@CMVPEditControl@@AEAA_JPEAUHWND__@@I_K_J1@Z.c)
 * Callees:
 *     <none>
 */

struct IUnknown *__fastcall CMVPEditControl::_GetUnknownNoAddRef(CMVPEditControl *this)
{
  struct IUnknown *result; // rax

  result = 0LL;
  if ( this )
    return (struct IUnknown *)((char *)this + 24);
  return result;
}
