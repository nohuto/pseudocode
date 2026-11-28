/*
 * XREFs of ?_IsBootToDesktopEnabled@CDefaultAssociationsProfileHandler@@AEAA_NXZ @ 0x1803E07E0
 * Callers:
 *     ?_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z @ 0x18008F6E8 (-_HandleEventForDesktopSetting@CDefaultAssociationsProfileHandler@@AEAAXW4ProfileEvent@1@@Z.c)
 * Callees:
 *     ?IsDomainMemberMode@@YA_NXZ @ 0x1800D6C6C (-IsDomainMemberMode@@YA_NXZ.c)
 */

char __fastcall CDefaultAssociationsProfileHandler::_IsBootToDesktopEnabled(CDefaultAssociationsProfileHandler *this)
{
  char v2; // bl
  int v3; // eax

  v2 = 1;
  if ( IsDomainMemberMode((unsigned int)this) )
  {
    v3 = SHWindowsPolicy(&POLID_GoToDesktopOnSignIn);
    if ( v3 == 1 )
      return v2;
    if ( v3 == 2 )
      return 0;
  }
  if ( *((_DWORD *)this + 4) != 1 )
    return 0;
  return v2;
}
