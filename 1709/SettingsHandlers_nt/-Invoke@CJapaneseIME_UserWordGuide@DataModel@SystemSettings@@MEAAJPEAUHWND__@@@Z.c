/*
 * XREFs of ?Invoke@CJapaneseIME_UserWordGuide@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801102C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800161CF (memset_0.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

signed int __fastcall SystemSettings::DataModel::CJapaneseIME_UserWordGuide::Invoke(
        SystemSettings::DataModel::CJapaneseIME_UserWordGuide *this,
        HWND a2)
{
  signed int result; // eax
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-E0h] BYREF
  _OWORD v4[5]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v5; // [rsp+E0h] [rbp-20h]
  _BYTE v6[440]; // [rsp+E8h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  v4[0] = *(_OWORD *)L"%systemroot%\\system32\\ime\\imejp\\imjpdct.exe";
  v4[1] = *(_OWORD *)L"oot%\\system32\\ime\\imejp\\imjpdct.exe";
  v4[2] = *(_OWORD *)L"tem32\\ime\\imejp\\imjpdct.exe";
  v4[3] = *(_OWORD *)L"e\\imejp\\imjpdct.exe";
  v4[4] = *(_OWORD *)L"imjpdct.exe";
  v5 = *(_QWORD *)L"exe";
  memset_0(v6, 0, 0x1B0uLL);
  if ( (unsigned int)SHExpandEnvironmentStringsW(v4, v4, 260LL) )
  {
    pExecInfo.cbSize = 112;
    memset_0(&pExecInfo.fMask, 0, 0x6CuLL);
    pExecInfo.hwnd = 0LL;
    pExecInfo.lpFile = (LPCWSTR)v4;
    pExecInfo.nShow = 5;
    pExecInfo.lpParameters = (LPCWSTR)L"/t";
    if ( ShellExecuteExW(&pExecInfo) )
    {
      return 0;
    }
    else
    {
      result = GetLastError();
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x94F,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\language\\lib\\imeoptionhandlers.cpp",
      (const char *)0x80004005LL);
    return -2147467259;
  }
  return result;
}
