/*
 * XREFs of ?InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x18037F84C
 * Callers:
 *     ?ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ @ 0x18006517C (-ShowLegacyBalloonReminders@CPostBootReminder@@AEAAJXZ.c)
 * Callees:
 *     ShellExecuteExW @ 0x180096F40 (ShellExecuteExW.c)
 *     SHExtCoCreateInstance @ 0x1800C3120 (SHExtCoCreateInstance.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall InvokeFromPropertyBag(IPropertyBag *propBag)
{
  int Str; // ebx
  LPVOID v3; // rcx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-D0h] BYREF
  LPVOID v6; // [rsp+A0h] [rbp-60h] BYREF
  GUID value; // [rsp+A8h] [rbp-58h] BYREF
  WCHAR v8[264]; // [rsp+C0h] [rbp-40h] BYREF

  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0 )
    goto LABEL_7;
  v6 = 0LL;
  Str = SHExtCoCreateInstance(&value, 0LL, 0x401u, 2, &GUID_000214e4_0000_0000_c000_000000000046, &v6);
  if ( Str >= 0 )
  {
    memset_0(&pExecInfo.fMask, 0, 0x34uLL);
    pExecInfo.lpVerb = (LPCWSTR)"open";
    pExecInfo.cbSize = 56;
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(LPVOID, SHELLEXECUTEINFOW *))(*(_QWORD *)v6 + 32LL))(v6, &pExecInfo);
  }
  v3 = v6;
  if ( v6 )
  {
    v6 = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v3 + 16LL))(v3);
  }
  if ( Str < 0 )
  {
LABEL_7:
    Str = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v8, 260);
    if ( Str >= 0 )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = v8;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
  }
  return (unsigned int)Str;
}
