/*
 * XREFs of ?SignalDone@CEventResult@@QEAAXJ@Z @ 0x1800B4158
 * Callers:
 *     ?_DestroyView@CDefView@@AEAAJH@Z @ 0x18003B4EC (-_DestroyView@CDefView@@AEAAJH@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18003C928 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_StopCollection@CDefView@@AEAAXXZ @ 0x1800403D4 (-_StopCollection@CDefView@@AEAAXXZ.c)
 *     ?AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z @ 0x1803D7D88 (-AddItem@CEnumLock@@QEAAJPEAU_ITEMID_CHILD@@@Z.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x1803D9DB4 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ @ 0x180466690 (-v_RunTask@CCheckLocationIndexedTask@@MEAAXXZ.c)
 *     ?v_RunTask@CCheckSaveLocationTask@@MEAAXXZ @ 0x1804666B0 (-v_RunTask@CCheckSaveLocationTask@@MEAAXXZ.c)
 *     ?v_RunTask@CSaveLocationsTask@@MEAAXXZ @ 0x1804666D0 (-v_RunTask@CSaveLocationsTask@@MEAAXXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CEventResult::SignalDone(CEventResult *this, int a2)
{
  if ( !*((_DWORD *)this + 5)
    || !*((_DWORD *)this + 6) && _InterlockedIncrement((volatile signed __int32 *)this + 6) == 1 )
  {
    *((_DWORD *)this + 4) = a2;
    SetEvent(*((HANDLE *)this + 1));
  }
}
