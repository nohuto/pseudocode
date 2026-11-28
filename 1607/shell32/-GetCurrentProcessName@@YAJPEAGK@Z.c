/*
 * XREFs of ?GetCurrentProcessName@@YAJPEAGK@Z @ 0x1800A8324
 * Callers:
 *     ?QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIATIONLEVEL@@PEAPEAG@Z @ 0x1800A85A0 (-QueryCurrentDefault@CApplicationAssociationRegistration@@UEAAJPEBGW4ASSOCIATIONTYPE@@W4ASSOCIAT.c)
 *     SHOpenWithDialog @ 0x18026AA20 (SHOpenWithDialog.c)
 *     ?ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ @ 0x1802FA280 (-ClearUserAssociations@CApplicationAssociationRegistration@@UEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$CTSmartObj@PEAXV?$CAutoHandle_Policy@PEAX@@@@QEAAXXZ @ 0x18007AC64 (-Release@-$CTSmartObj@PEAXV-$CAutoHandle_Policy@PEAX@@@@QEAAXXZ.c)
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ @ 0x180269A30 (-GetLastErrorFailHr@details@wil@@YAJXZ.c)
 */

__int64 __fastcall GetCurrentProcessName(LPWSTR lpImageFileName)
{
  DWORD CurrentProcessId; // eax
  HANDLE v3; // rax
  wil::details *v4; // rcx
  __int64 v5; // rcx
  unsigned int LastErrorFailHr; // ebx
  int Error; // eax
  int v9[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *lpImageFileName = 0;
  CurrentProcessId = GetCurrentProcessId();
  v3 = OpenProcess(0x410u, 0, CurrentProcessId);
  *(_QWORD *)v9 = v3;
  if ( v3 )
  {
    if ( K32GetProcessImageFileNameW(v3, lpImageFileName, 0x104u)
      || (Error = ResultFromKnownLastError(v5), LastErrorFailHr = Error, Error >= 0) )
    {
      LastErrorFailHr = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x101,
        (__int64)"internal\\shell\\private\\inc\\openwithtelemetry.h",
        (const char *)(unsigned int)Error);
    }
  }
  else
  {
    LastErrorFailHr = wil::details::GetLastErrorFailHr(v4);
  }
  CTSmartObj<void *,CAutoHandle_Policy<void *>>::Release((void **)v9);
  return LastErrorFailHr;
}
