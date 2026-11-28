/*
 * XREFs of ?_GetBioEnrollmentTypes@CDelayLockList@DataModel@SystemSettings@@AEAAJPEAI@Z @ 0x180221B64
 * Callers:
 *     ?_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ @ 0x1802221F4 (-_IsBioEnrolled@CDelayLockList@DataModel@SystemSettings@@AEAA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     memset_0 @ 0x1800197A4 (memset_0.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180052564 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAXP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAX$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAXXZ @ 0x180128030 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAXP6APEAXPEAX@Z$1-LocalFree@@YAPEAX0@ZU.c)
 *     ?GetCurrentUserSid@@YAJPEAPEAX@Z @ 0x18021EC8C (-GetCurrentUserSid@@YAJPEAPEAX@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::DataModel::CDelayLockList::_GetBioEnrollmentTypes(
        SystemSettings::DataModel::CDelayLockList *this,
        unsigned int *a2)
{
  void **v3; // rax
  int CurrentUserSid; // eax
  unsigned int LastError; // ebx
  __int64 v6; // rdx
  const char *v7; // r9
  PSID pSourceSid[2]; // [rsp+20h] [rbp-78h] BYREF
  _DWORD v10[2]; // [rsp+30h] [rbp-68h] BYREF
  _BYTE pDestinationSid[72]; // [rsp+38h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  pSourceSid[1] = (PSID)-2LL;
  *a2 = 0;
  pSourceSid[0] = 0LL;
  v3 = (void **)wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<void *,void * (*)(void *),&void * LocalFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,0,std::nullptr_t>>>::operator&((__int64)pSourceSid);
  CurrentUserSid = GetCurrentUserSid(v3);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v6 = 727LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
      (const char *)(unsigned int)CurrentUserSid);
    goto LABEL_9;
  }
  memset_0(v10, 0, 0x4CuLL);
  if ( !CopySid(0x44u, pDestinationSid, pSourceSid[0]) )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x2DA,
                  (__int64)"shell\\systemsettingsthreshold\\handlers\\lib\\machinelock.cpp",
                  v7);
    goto LABEL_9;
  }
  v10[1] = GetLengthSid(pSourceSid[0]);
  v10[0] = 3;
  CurrentUserSid = WinBioGetEnrolledFactors(v10, a2);
  LastError = CurrentUserSid;
  if ( CurrentUserSid < 0 )
  {
    v6 = 734LL;
    goto LABEL_7;
  }
  LastError = 0;
LABEL_9:
  if ( pSourceSid[0] )
    LocalFree(pSourceSid[0]);
  return LastError;
}
