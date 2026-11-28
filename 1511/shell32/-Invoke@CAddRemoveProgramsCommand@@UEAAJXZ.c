/*
 * XREFs of ?Invoke@CAddRemoveProgramsCommand@@UEAAJXZ @ 0x1803DA440
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CAddRemoveProgramsCommand::Invoke(CAddRemoveProgramsCommand *this)
{
  HRESULT v1; // ebx
  LPVOID v3; // [rsp+30h] [rbp-18h] BYREF

  v3 = 0LL;
  v1 = CoCreateInstance(
         &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0LL,
         0x17u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &v3);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)v3 + 24LL))(
           v3,
           L"Microsoft.ProgramsAndFeatures",
           0LL,
           0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v3);
  return (unsigned int)v1;
}
