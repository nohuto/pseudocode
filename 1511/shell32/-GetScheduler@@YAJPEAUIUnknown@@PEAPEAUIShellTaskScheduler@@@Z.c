/*
 * XREFs of ?GetScheduler@@YAJPEAUIUnknown@@PEAPEAUIShellTaskScheduler@@@Z @ 0x1802DE29C
 * Callers:
 *     ?GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z @ 0x1802DDEA0 (-GetBitmapFromShellItem@CThumbnail@@UEAAJPEAUIShellItem@@KJJ@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetScheduler(struct IUnknown *a1, struct IShellTaskScheduler **a2)
{
  HRESULT Instance; // ebx
  struct IShellTaskScheduler *v4; // rax
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  *a2 = 0LL;
  *(_QWORD *)SecuritySet = 0LL;
  if ( IUnknown_QueryService(
         a1,
         &IID_IShellTaskScheduler,
         &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
         (void **)SecuritySet) >= 0
    || (Instance = CoCreateInstance(
                     &CLSID_SharedTaskScheduler,
                     0LL,
                     1u,
                     &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
                     (LPVOID *)SecuritySet),
        Instance >= 0) )
  {
    Instance = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)SecuritySet + 48LL))(
                 *(_QWORD *)SecuritySet,
                 1LL,
                 4294967294LL);
    if ( Instance >= 0 )
    {
      v4 = *(struct IShellTaskScheduler **)SecuritySet;
      *(_QWORD *)SecuritySet = 0LL;
      *a2 = v4;
    }
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(SecuritySet);
  return (unsigned int)Instance;
}
