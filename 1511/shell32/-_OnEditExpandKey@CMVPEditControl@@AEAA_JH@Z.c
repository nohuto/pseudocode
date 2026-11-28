/*
 * XREFs of ?_OnEditExpandKey@CMVPEditControl@@AEAA_JH@Z @ 0x18039D0F4
 * Callers:
 *     ?_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z @ 0x18039D258 (-_OnEditKeyDown@CMVPEditControl@@AEAA_JI_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ @ 0x18039B2F8 (-_ExpandSelectedTokens@CMVPEditControl@@AEAAXXZ.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x18039B69C (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z @ 0x18039EF0C (-_SetSelEx@CMVPEditControl@@AEAAXPEBU_charrange@@@Z.c)
 *     ?_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z @ 0x18039F184 (-_TokenizeFreeText@CMVPEditControl@@AEAAJJ@Z.c)
 */

__int64 __fastcall CMVPEditControl::_OnEditExpandKey(CMVPEditControl *this, int a2)
{
  __int64 v2; // rdi
  int v5; // edx
  struct _charrange v7; // [rsp+20h] [rbp-28h] BYREF
  struct _charrange v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = *((_QWORD *)this + 50);
  *((_BYTE *)this + 704) |= 2u;
  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v2 + 144LL))(v2, 0LL);
  if ( a2 )
  {
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v7);
    if ( v7.cpMax == v7.cpMin )
    {
      v8.cpMin = v7.cpMin;
      v8.cpMax = v7.cpMin + 1;
      CMVPEditControl::_SetSelEx(this, &v8);
    }
    CMVPEditControl::_ExpandSelectedTokens(this);
  }
  else
  {
    CMVPEditControl::_TokenizeFreeText(this, v5);
  }
  (*(void (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 50) + 152LL))(*((_QWORD *)this + 50), 0LL);
  *((_BYTE *)this + 704) &= ~2u;
  return 0LL;
}
