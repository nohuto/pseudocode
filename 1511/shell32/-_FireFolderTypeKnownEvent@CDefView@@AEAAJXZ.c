/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180089B2C
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180081EB0 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x180087470 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800883C0 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x1802B911C (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x180089A20 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 *     IUnknown_ActivateBrowserProgressSession @ 0x180121D2C (IUnknown_ActivateBrowserProgressSession.c)
 */

__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  __int64 result; // rax

  result = CDefView::_FireEvent(this, 199, 0LL);
  if ( (int)result >= 0 && !*((_DWORD *)this + 111) )
    result = IUnknown_ActivateBrowserProgressSession(*((_QWORD *)this + 69), *((unsigned int *)this + 281));
  *((_DWORD *)this + 111) = 1;
  return result;
}
