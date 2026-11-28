/*
 * XREFs of ?GetState@CHistoryCommand@@UEAAJPEAUIShellItemArray@@HPEAK@Z @ 0x18026FAF0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z @ 0x180240FD0 (-IShellItemArray_GetEstimatedCount@@YAJPEAUIShellItemArray@@PEAK@Z.c)
 *     SHIsTimewarpEnabledForPath @ 0x180509A74 (SHIsTimewarpEnabledForPath.c)
 */

__int64 __fastcall CHistoryCommand::GetState(
        CHistoryCommand *this,
        struct IShellItemArray *a2,
        int a3,
        unsigned int *a4)
{
  int EstimatedCount; // esi
  struct IShellItemArrayVtbl *lpVtbl; // rax
  __int64 v9; // rdi
  int v11; // [rsp+20h] [rbp-30h] BYREF
  unsigned int v12; // [rsp+24h] [rbp-2Ch] BYREF
  __int64 v13; // [rsp+28h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+30h] [rbp-20h] BYREF
  _BYTE v15[8]; // [rsp+38h] [rbp-18h] BYREF

  EstimatedCount = 0;
  *a4 = 1;
  if ( a2 )
  {
    EstimatedCount = IShellItemArray_GetEstimatedCount(a2, &v12);
    if ( EstimatedCount >= 0 && v12 == 1 )
    {
      EstimatedCount = -2147483638;
      if ( a3 )
      {
        EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, unsigned int *))a2->lpVtbl->GetCount)(
                           a2,
                           &v12);
        if ( EstimatedCount >= 0 && v12 == 1 )
        {
          lpVtbl = a2->lpVtbl;
          v13 = 0LL;
          EstimatedCount = ((__int64 (__fastcall *)(struct IShellItemArray *, _QWORD, __int64 *))lpVtbl->GetItemAt)(
                             a2,
                             0LL,
                             &v13);
          if ( EstimatedCount >= 0
            && !(*(unsigned int (__fastcall **)(__int64, __int64, _BYTE *))(*(_QWORD *)v13 + 48LL))(v13, 64LL, v15) )
          {
            pv = 0LL;
            v9 = v13;
            CoTaskMemFree(0LL);
            EstimatedCount = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v9 + 40LL))(
                               v9,
                               2147844096LL,
                               &pv);
            if ( EstimatedCount >= 0 )
            {
              EstimatedCount = SHIsTimewarpEnabledForPath(pv, &v11);
              if ( EstimatedCount >= 0 )
              {
                if ( v11 )
                  *a4 = 0;
              }
            }
            CoTaskMemFree(pv);
          }
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v13);
        }
      }
    }
  }
  return (unsigned int)EstimatedCount;
}
