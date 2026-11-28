/*
 * XREFs of ?GetDefaultColumnState@CControlPanelFolder@@UEAAJIPEAK@Z @ 0x1803A2FA0
 * Callers:
 *     <none>
 * Callees:
 *     GetDefaultColumnStateImpl @ 0x1800DDF60 (GetDefaultColumnStateImpl.c)
 */

__int64 __fastcall CControlPanelFolder::GetDefaultColumnState(
        CControlPanelFolder *this,
        unsigned int a2,
        unsigned int *a3)
{
  __int64 result; // rax
  _DWORD *v4; // r9

  result = GetDefaultColumnStateImpl((__int64)&off_180615170, 2u, a2, a3);
  if ( (int)result >= 0 )
    *v4 |= 0x200u;
  return result;
}
