/*
 * XREFs of ?ValidatePassword@DataModel@SystemSettings@@YAJPEBG0@Z @ 0x1801EAACC
 * Callers:
 *     ?CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z @ 0x1801D710C (-CollectValidCredentials@DataModel@SystemSettings@@YAJPEAUHWND__@@PEBG1PEAGPEAK23@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18000DFF0 (__security_check_cookie.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800C5A20 (-Return_GetLastErrorPreRelease@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x18017FFA4 (--I-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH.c)
 *     SHParseUserName @ 0x18021CC50 (SHParseUserName.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::ValidatePassword(
        SystemSettings::DataModel *this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  int v4; // eax
  unsigned int v5; // edi
  unsigned int LastErrorPreRelease; // ebx
  void **v8; // rax
  const char *v9; // r9
  unsigned __int64 v10; // [rsp+20h] [rbp-678h]
  HANDLE hObject[2]; // [rsp+60h] [rbp-638h] BYREF
  unsigned __int16 v12[256]; // [rsp+70h] [rbp-628h] BYREF
  _BYTE v13[1040]; // [rsp+270h] [rbp-428h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+698h] [rbp+0h]

  hObject[1] = (HANDLE)-2LL;
  LODWORD(v10) = 513;
  v4 = SHParseUserName((unsigned __int16 *)this, v12, v10);
  v5 = v4;
  LastErrorPreRelease = 0;
  if ( v4 >= 0 )
  {
    hObject[0] = 0LL;
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>::operator&(hObject);
    if ( !(unsigned int)LogonUserExExW(v13, v12, a2, 2LL, 0, 0LL, v8, 0LL, 0LL, 0LL, 0LL) )
      LastErrorPreRelease = wil::details::in1diag3::Return_GetLastErrorPreRelease(
                              retaddr,
                              (void *)0xA1,
                              (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
                              v9);
    if ( (unsigned __int64)hObject[0] - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(hObject[0]);
    return LastErrorPreRelease;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      159LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\useraccountmanagement.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
