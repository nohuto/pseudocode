/*
 * XREFs of ?_RunThreadMaybeWait@CShellExecute@@AEAAX_N@Z @ 0x18004AA30
 * Callers:
 *     ?ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z @ 0x18004A81C (-ExecuteNormal@CShellExecute@@QEAAXPEAU_SHELLEXECUTEINFOW@@@Z.c)
 * Callees:
 *     ?Release@CShellExecute@@UEAAKXZ @ 0x18004C040 (-Release@CShellExecute@@UEAAKXZ.c)
 *     ?SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z @ 0x1800B4264 (-SHProcessMessagesUntilEventsEx@@YAKPEAUHWND__@@PEAPEAXKKKK@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CShellExecute::_RunThreadMaybeWait(CShellExecute *this, char a2)
{
  int v3; // ebx
  HANDLE EventW; // rax
  HWND v5; // rcx
  DWORD LastError; // eax
  HANDLE hObject; // [rsp+30h] [rbp-28h] BYREF
  void *v8[2]; // [rsp+38h] [rbp-20h] BYREF

  _InterlockedIncrement((volatile signed __int32 *)this + 16);
  v3 = 0;
  if ( (!a2 || (EventW = CreateEventW(0LL, 0, 0, 0LL), (*((_QWORD *)this + 26) = EventW) != 0LL))
    && SHCreateThreadWithHandle(
         lambda_c0090b21b0e05f283e1b4e2610f03f1a_::_lambda_invoker_cdecl_,
         this,
         0x974u,
         0LL,
         &hObject) )
  {
    if ( *((_QWORD *)this + 26) )
    {
      v8[0] = *((void **)this + 26);
      v8[1] = hObject;
      SHProcessMessagesUntilEventsEx(v5, v8, 2u, 0xFFFFFFFF, 0x1CFFu, 0);
    }
    CloseHandle(hObject);
  }
  else
  {
    LastError = GetLastError();
    *((_DWORD *)this + 40) = LastError;
    LOBYTE(v3) = LastError != 0;
    *((_DWORD *)this + 50) = v3;
    CShellExecute::Release(this);
  }
}
