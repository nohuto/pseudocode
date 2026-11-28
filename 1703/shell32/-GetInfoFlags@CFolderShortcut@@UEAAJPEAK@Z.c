/*
 * XREFs of ?GetInfoFlags@CFolderShortcut@@UEAAJPEAK@Z @ 0x180353F20
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180355B40 (-_GetLinkQI@CFolderShortcut@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall CFolderShortcut::GetInfoFlags(CFolderShortcut *this, unsigned int *a2)
{
  int LinkQI; // ebx
  void *v5; // [rsp+20h] [rbp-18h] BYREF

  LinkQI = CFolderShortcut::_GetLinkQI(
             (CFolderShortcut *)((char *)this - 48),
             &GUID_00021500_0000_0000_c000_000000000046,
             &v5);
  if ( LinkQI >= 0 )
  {
    LinkQI = (*(__int64 (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v5 + 32LL))(v5, a2);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return (unsigned int)LinkQI;
}
