/*
 * XREFs of ?Invoke@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x180183430
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025C88 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800275C4 (-_EnsureCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Release@?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ @ 0x1801836B8 (-Release@-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyHeapMem@@@@@@QEAAXXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18020D270 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?PolicyHelperGetInt@@YAJPEBG00PEAH@Z @ 0x180213D2C (-PolicyHelperGetInt@@YAJPEBG00PEAH@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::Invoke(
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *this,
        HWND a2)
{
  int Int; // eax
  unsigned int v4; // ebx
  int v6; // eax
  SIZE_T v7; // rbx
  HANDLE ProcessHeap; // rax
  unsigned __int16 *v9; // rsi
  __int64 v10; // rdx
  const unsigned __int16 *v11; // r9
  int v12; // eax
  __int64 v13; // r9
  _TP_WORK *ThreadpoolWork; // rax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned __int16 *v16; // [rsp+50h] [rbp+18h] BYREF

  Int = PolicyHelperGetInt((const unsigned __int16 *)this, L"Experience", L"AllowManualMDMUnenrollment", (int *)&v16);
  v4 = Int;
  if ( Int < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      1636LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
      (const char *)(unsigned int)Int);
    return v4;
  }
  if ( (_DWORD)v16 == 1 )
  {
    v6 = *((_DWORD *)this + 56);
    if ( v6 != 6 && v6 != 13 )
    {
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 24);
      v7 = 2LL * *((_QWORD *)this + 25) + 2;
      ProcessHeap = GetProcessHeap();
      v9 = (unsigned __int16 *)HeapAlloc(ProcessHeap, 8u, v7);
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v16);
      v16 = v9;
      if ( !v9 )
      {
        v10 = 1643LL;
LABEL_13:
        v4 = -2147467259;
        v13 = 2147500037LL;
        goto LABEL_14;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount((_QWORD *)this + 24);
      v12 = StringCchCopyW(v9, *((_QWORD *)this + 25) + 1LL, v11);
      v4 = v12;
      if ( v12 < 0 )
      {
        v13 = (unsigned int)v12;
        v10 = 1644LL;
LABEL_14:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
          (const char *)v13);
        CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v16);
        return v4;
      }
      ThreadpoolWork = CreateThreadpoolWork(
                         SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::s_DeviceManagementWorker,
                         v9,
                         0LL);
      *((_QWORD *)this + 27) = ThreadpoolWork;
      if ( !ThreadpoolWork )
      {
        v10 = 1646LL;
        goto LABEL_13;
      }
      SubmitThreadpoolWork(ThreadpoolWork);
      v16 = 0LL;
      CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyHeapMem>>::Release(&v16);
    }
  }
  return 0LL;
}
