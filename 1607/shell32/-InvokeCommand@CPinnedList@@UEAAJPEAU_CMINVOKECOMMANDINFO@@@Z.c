/*
 * XREFs of ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x18014FDE0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z @ 0x180150B44 (-GetVerbFromInvokeCommandInfo@@YAJPEAUIContextMenu@@PEAU_CMINVOKECOMMANDINFO@@PEAGK@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x18047BA34 (-_TogglePinned@CPinnedList@@IEAAJXZ.c)
 */

__int64 __fastcall CPinnedList::InvokeCommand(unsigned __int64 this, struct _CMINVOKECOMMANDINFO *a2)
{
  unsigned int v4; // esi
  unsigned int i; // ebx
  const WCHAR *v6; // rax
  WCHAR String1[128]; // [rsp+30h] [rbp-128h] BYREF

  v4 = -2147024809;
  if ( ((unsigned __int64)a2->lpVerb & 0xFFFFFFFFFFFF0000uLL) != 0 )
  {
    memset_0(String1, 0, sizeof(String1));
    GetVerbFromInvokeCommandInfo((struct IContextMenu *)(this & -(__int64)(this != 8)), a2, String1, 0x80u);
    for ( i = 0; i < 2; ++i )
    {
      v6 = (const WCHAR *)(*(__int64 (__fastcall **)(unsigned __int64, _QWORD))(*(_QWORD *)(this - 8) + 152LL))(
                            this - 8,
                            i);
      if ( CompareStringOrdinal(String1, -1, v6, -1, 1) == 2 )
        break;
    }
  }
  else
  {
    i = (unsigned int)a2->lpVerb;
  }
  if ( i == *(_DWORD *)(this + 64) )
    return (unsigned int)CPinnedList::_TogglePinned((CPinnedList *)(this - 8));
  return v4;
}
