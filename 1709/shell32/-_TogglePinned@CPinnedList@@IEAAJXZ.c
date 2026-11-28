/*
 * XREFs of ?_TogglePinned@CPinnedList@@IEAAJXZ @ 0x1803F1ECC
 * Callers:
 *     ?Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803EF580 (-Invoke@CPinnedList@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ?InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1803EF5D0 (-InvokeCommand@CPinnedList@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPinnedList::_TogglePinned(CPinnedList *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx

  if ( *((_DWORD *)this + 20) )
  {
    v2 = *((_QWORD *)this + 11);
    v1 = 0LL;
  }
  else
  {
    v1 = *((_QWORD *)this + 11);
    v2 = 0LL;
  }
  return (*(__int64 (__fastcall **)(char *, __int64, __int64))(*((_QWORD *)this + 2) + 56LL))((char *)this + 16, v2, v1);
}
