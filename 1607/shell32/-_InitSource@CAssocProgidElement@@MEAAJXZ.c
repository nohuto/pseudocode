/*
 * XREFs of ?_InitSource@CAssocProgidElement@@MEAAJXZ @ 0x1800D5230
 * Callers:
 *     ?SetKey@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6C40 (-SetKey@CAssocShellElement@@UEAAJPEBG@Z.c)
 *     ?SetString@CAssocShellElement@@UEAAJPEBG@Z @ 0x1800D6D70 (-SetString@CAssocShellElement@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z @ 0x1800D45A8 (-_InitProgid@CAssocProgidElement@@IEAAJPEBG_N@Z.c)
 *     ?_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ @ 0x1800D4D14 (-_MapExtensionToUserDefault@CAssocProgidElement@@IEAAJXZ.c)
 *     ?_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z @ 0x1802AE06C (-_IsOnLocalMachineOnlyList@CAssocProgidElement@@IEAA_NPEBG@Z.c)
 */

__int64 __fastcall CAssocProgidElement::_InitSource(CAssocProgidElement *this, __int64 a2, __int64 a3)
{
  const unsigned __int16 *v3; // rdx
  bool v5; // di

  v3 = (const unsigned __int16 *)*((_QWORD *)this + 6);
  v5 = v3 && *v3 == 46 && (*((_BYTE *)this + 220) & 4) == 0;
  if ( NtCurrentTeb()->IsImpersonating
    && !NtCurrentPeb()->SessionId
    && (!v5 || CAssocProgidElement::_IsOnLocalMachineOnlyList(this, v3)) )
  {
    *((_DWORD *)this + 48) |= 0x8000u;
  }
  if ( v5 )
    return CAssocProgidElement::_MapExtensionToUserDefault(this, (__int64)v3, a3);
  else
    return CAssocProgidElement::_InitProgid(this, *((char **)this + 6), 1);
}
