/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A1E14
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A0170 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1801A3610 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 *     SHOpenWithDialog @ 0x1801A9260 (SHOpenWithDialog.c)
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x18008417C (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ResultFromKnownLastError @ 0x1800CA938 (ResultFromKnownLastError.c)
 */

__int64 __fastcall GetCurrentProcessName(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  char *v3; // rax
  wil::details *v4; // rcx
  char *v5; // rbx
  __int64 v6; // rcx
  unsigned int LastErrorFailHr; // edi
  int Error; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = (char *)OpenProcess(0x410u, 0, CurrentProcessId);
  v5 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u)
      || (Error = ResultFromKnownLastError(v6), LastErrorFailHr = Error, Error >= 0) )
    {
      LastErrorFailHr = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x10C,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\openwithtelemetry.h",
        (const char *)(unsigned int)Error);
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  return LastErrorFailHr;
}
