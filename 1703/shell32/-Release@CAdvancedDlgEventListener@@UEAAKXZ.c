/*
 * XREFs of ?Release@CAdvancedDlgEventListener@@UEAAKXZ @ 0x1803D6F00
 * Callers:
 *     ?Release@CAdvancedDlgEventListener@@W7EAAKXZ @ 0x180115840 (-Release@CAdvancedDlgEventListener@@W7EAAKXZ.c)
 *     ?CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z @ 0x180272CFC (-CUsersLibrariesDropTarget_CreateInstance@@YAJPEAUHWND__@@AEBU_GUID@@PEAPEAX@Z.c)
 *     CLibraryDropTarget_CreateInstance @ 0x180461928 (CLibraryDropTarget_CreateInstance.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAdvancedDlgEventListener::Release(CAdvancedDlgEventListener *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    (*(void (__fastcall **)(char *, __int64))(*((_QWORD *)this + 1) + 40LL))((char *)this + 8, 1LL);
  return v1;
}
