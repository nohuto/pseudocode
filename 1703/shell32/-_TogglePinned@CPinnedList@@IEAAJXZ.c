/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1803EF2EC
 * Callers:
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803EBB60 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EBBB0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::_TogglePinned(CPinnedList *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  if ( *((_DWORD *)this + 18) )
  {
    v2 = *((_QWORD *)this + 10);
    v1 = 0LL;
  }
  else
  {
    v1 = *((_QWORD *)this + 10);
    v2 = 0LL;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this + 2) + 56LL))((char *)this + 16, v2, v1);
}
