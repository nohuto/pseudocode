/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1801A9500
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180055F5C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180056664 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007444C (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  int PolicyInt; // eax
  unsigned int v4; // ebx
  int v6; // eax
  SIZE_T v7; // rbx
  HANDLE ProcessHeap; // rax
  void *v9; // rdi
  __int64 v10; // rdx
  size_t *v11; // r9
  int v12; // eax
  _TP_WORK *ThreadpoolWork; // rax
  HANDLE v14; // rax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v16; // [rsp+60h] [rbp+18h] BYREF
  void *v17; // [rsp+68h] [rbp+20h]

  PolicyInt = PolicyManager_GetPolicyInt(L"Experience", L"AllowManualMDMUnenrollment", &v16);
  v4 = PolicyInt;
  if ( PolicyInt < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x64B,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)PolicyInt);
    return v4;
  }
  if ( v16 == 1 )
  {
    v6 = *((_DWORD *)this + 60);
    if ( v6 != 6 && v6 != 13 )
    {
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 26);
      v7 = 2LL * *((_QWORD *)this + 27) + 2;
      ProcessHeap = GetProcessHeap();
      v9 = HeapAlloc(ProcessHeap, 8u, v7);
      v17 = v9;
      if ( !v9 )
      {
        v10 = 1618LL;
LABEL_13:
        v4 = -2147467259;
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)0x80004005LL);
LABEL_14:
        v17 = 0LL;
        if ( v9 )
        {
          v14 = GetProcessHeap();
          HeapFree(v14, 0, v9);
        }
        return v4;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 26);
      v12 = StringCchCopyW((unsigned __int16 *)v9, *((_QWORD *)this + 27) + 1LL, v11);
      v4 = v12;
      if ( v12 < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x653,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)(unsigned int)v12);
        goto LABEL_14;
      }
      ThreadpoolWork = CreateThreadpoolWork(
                         SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                         v9,
                         0LL);
      *((_QWORD *)this + 29) = ThreadpoolWork;
      if ( !ThreadpoolWork )
      {
        v10 = 1621LL;
        goto LABEL_13;
      }
      SubmitThreadpoolWork(ThreadpoolWork);
      v17 = 0LL;
    }
  }
  return 0LL;
}
