/*
 * XREFs of ?s_ShowDialog@CItemsUnavailableDialog@@SAJPEAUHWND__@@W4ItemsOfflineAvailability@@PEBGPEA_N@Z @ 0x1802C202C
 * Callers:
 *     ?AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z @ 0x180039AB4 (-AreAllItemsAvailable@@YAJ_NPEAUHWND__@@PEAUIShellItemArray@@@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x18007DE98 (ResultFromKnownLastError.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CItemsUnavailableDialog::s_ShowDialog(__int64 a1, int a2, __int64 a3, _BYTE *a4)
{
  HWND v5; // rcx
  signed int Error; // ebx
  HANDLE hObject; // [rsp+30h] [rbp-48h] BYREF
  _QWORD v9[2]; // [rsp+38h] [rbp-40h] BYREF
  char v10; // [rsp+48h] [rbp-30h]
  __int64 v11; // [rsp+50h] [rbp-28h]
  int v12; // [rsp+58h] [rbp-20h]
  __int64 v13; // [rsp+60h] [rbp-18h]

  v9[1] = 0LL;
  v9[0] = &CItemsUnavailableDialog::`vftable';
  v10 = 0;
  v11 = a1;
  v12 = a2;
  *a4 = 0;
  v13 = a3;
  if ( SHCreateThreadWithHandle(
         (LPTHREAD_START_ROUTINE)lambda_e0aebc9808c463501fd4d99b511fdd23_::_lambda_invoker_cdecl_,
         v9,
         8u,
         0LL,
         &hObject) )
  {
    Error = 0;
LABEL_4:
    SHProcessMessagesUntilEventsEx(v5, &hObject, 1u, 0xFFFFFFFF, 0x1CFFu, 0);
    CloseHandle(hObject);
    *a4 = v10;
    return (unsigned int)Error;
  }
  Error = ResultFromKnownLastError();
  if ( Error >= 0 )
    goto LABEL_4;
  return (unsigned int)Error;
}
