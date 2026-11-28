/*
 * XREFs of ?_InvokeFromPropertyBag@@YAJPEAUIPropertyBag@@@Z @ 0x1803725C4
 * Callers:
 *     ?_ThreadProc@CPostBootReminder@@CAKPEAX@Z @ 0x1800CA1E0 (-_ThreadProc@CPostBootReminder@@CAKPEAX@Z.c)
 * Callees:
 *     SHExtCoCreateInstance @ 0x1800CEDF0 (SHExtCoCreateInstance.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ShellExecuteExW @ 0x180117A40 (ShellExecuteExW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall _InvokeFromPropertyBag(IPropertyBag *propBag)
{
  int Str; // esi
  __int64 v4; // [rsp+38h] [rbp-D0h] BYREF
  SHELLEXECUTEINFOW pExecInfo; // [rsp+48h] [rbp-C0h] BYREF
  GUID value; // [rsp+B8h] [rbp-50h] BYREF
  WCHAR v7[264]; // [rsp+C8h] [rbp-40h] BYREF

  if ( PSPropertyBag_ReadGUID(propBag, L"Clsid", &value) < 0
    || (Str = SHExtCoCreateInstance(
                (__int64)&value,
                0LL,
                1025LL,
                2,
                (__int64)&GUID_000214e4_0000_0000_c000_000000000046,
                (__int64)&v4),
        Str < 0) )
  {
    Str = PSPropertyBag_ReadStr(propBag, L"ShellExecute", v7, 260);
    if ( Str >= 0 )
    {
      memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
      pExecInfo.cbSize = 112;
      pExecInfo.lpFile = v7;
      pExecInfo.fMask = 1024;
      pExecInfo.nShow = 1;
      ShellExecuteExW(&pExecInfo);
    }
  }
  else
  {
    memset_0(&pExecInfo.fMask, 0, 0x34uLL);
    pExecInfo.lpVerb = (LPCWSTR)"open";
    pExecInfo.cbSize = 56;
    LODWORD(pExecInfo.lpDirectory) = 1;
    (*(void (__fastcall **)(__int64, SHELLEXECUTEINFOW *))(*(_QWORD *)v4 + 32LL))(v4, &pExecInfo);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return (unsigned int)Str;
}
