/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800A4600
 * Callers:
 *     ?SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z @ 0x1800A4CE4 (-SetKeyInternal@CAssocShellElement@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800A3E98 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800A41C0 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1801F892C (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

int __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this)
{
  const unsigned __int16 *v1; // rdx
  bool v3; // di

  v1 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v3 = v1 && *v1 == 46;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v3 || CAssocProgidElement::_IsOnLocalMachineOnlyList(this, v1)) )
  {
    *((_DWORD *)this + 48) |= 0x8000u;
  }
  if ( v3 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this);
  else
    return CAssocProgidElement::_InitProgid(this, *((char **)this + 6), 1);
}
