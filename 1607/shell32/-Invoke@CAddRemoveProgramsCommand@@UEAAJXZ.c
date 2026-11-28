/*
 * XREFs of ?Invoke@CAddRemoveProgramsCommand@@UEAAJXZ @ 0x1803FF560
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAddRemoveProgramsCommand::Invoke(CAddRemoveProgramsCommand *this)
{
  HRESULT v1; // ebx
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  ppv = 0LL;
  v1 = CoCreateInstance(
         &GUID_06622d85_6856_4460_8de1_a81921b41c4b,
         0LL,
         0x17u,
         &GUID_d11ad862_66de_4df4_bf6c_1f5621996af1,
         &ppv);
  if ( v1 >= 0 )
    v1 = (*(__int64 (__fastcall **)(LPVOID, const wchar_t *, _QWORD, _QWORD))(*(_QWORD *)ppv + 24LL))(
           ppv,
           L"Microsoft.ProgramsAndFeatures",
           0LL,
           0LL);
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppv);
  return (unsigned int)v1;
}
