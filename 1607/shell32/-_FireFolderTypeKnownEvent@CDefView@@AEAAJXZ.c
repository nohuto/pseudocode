/*
 * XREFs of ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x1800B9854
 * Callers:
 *     ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x1800B1E90 (-OnSettingsChanged@CDefView@@UEAAJK@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800B7160 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_ApplySniffedFolderType@CDefView@@AEAAXXZ @ 0x1800B8198 (-_ApplySniffedFolderType@CDefView@@AEAAXXZ.c)
 *     ?_OnCommand@CDefView@@AEAA_J_K_J@Z @ 0x18015A4A4 (-_OnCommand@CDefView@@AEAA_J_K_J@Z.c)
 * Callees:
 *     ?IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z @ 0x180051818 (-IUnknown_ActivateBrowserProgressSession@@YAJPEAUIUnknown@@K@Z.c)
 *     ?_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z @ 0x1800B9750 (-_FireEvent@CDefView@@AEAAJJPEAUtagVARIANT@@@Z.c)
 */

__int64 __fastcall CDefView::_FireFolderTypeKnownEvent(CDefView *this)
{
  __int64 result; // rax

  result = CDefView::_FireEvent(this, 199, 0LL);
  if ( (int)result >= 0 && !*((_DWORD *)this + 111) )
    result = IUnknown_ActivateBrowserProgressSession(*((struct IUnknown **)this + 69), *((_DWORD *)this + 281));
  *((_DWORD *)this + 111) = 1;
  return result;
}
