/*
 * XREFs of ?InternalResumeRT@CVerbStateTask@@UEAAJXZ @ 0x1800C5DC0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800C6850 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIUnknown@@@ATL@@QEAA@XZ @ 0x1800C5510 (--1-$CComPtr@UIUnknown@@@ATL@@QEAA@XZ.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x18011D348 (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVerbStateTask::InternalResumeRT(CVerbStateTask *this)
{
  __int64 v1; // r8
  __int64 v2; // rdx
  int RegDataDrivenCommand; // ebx
  CMarshaledInterface *v5; // rcx
  IUnknown *v6; // rdx
  int v7; // eax
  unsigned int v9; // [rsp+30h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-28h] BYREF
  IUnknown *punkSite; // [rsp+40h] [rbp-20h] BYREF
  void *v12; // [rsp+48h] [rbp-18h] BYREF
  void *v13; // [rsp+50h] [rbp-10h] BYREF

  v1 = *((_QWORD *)this + 12);
  v2 = *((_QWORD *)this + 11);
  punk = 0LL;
  RegDataDrivenCommand = GetRegDataDrivenCommand(0LL, v2, v1, &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9, &punk);
  if ( RegDataDrivenCommand >= 0 )
  {
    v13 = 0LL;
    RegDataDrivenCommand = -2147467259;
    if ( *((_QWORD *)this + 14) )
    {
      RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                               (CVerbStateTask *)((char *)this + 112),
                               &GUID_f2153260_232e_4474_9d0a_9f2ab153441d,
                               &v13,
                               1);
      if ( RegDataDrivenCommand >= 0 )
      {
        v12 = 0LL;
        v5 = (CVerbStateTask *)((char *)this + 120);
        if ( *((_QWORD *)this + 15) )
        {
          v12 = 0LL;
          RegDataDrivenCommand = -2147467259;
          if ( *(_QWORD *)v5 )
            RegDataDrivenCommand = CMarshaledInterface::_Unmarshal(
                                     v5,
                                     &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
                                     &v12,
                                     1);
        }
        v6 = 0LL;
        punkSite = 0LL;
        if ( RegDataDrivenCommand >= 0 )
        {
          if ( *((_QWORD *)this + 13) )
          {
            punkSite = 0LL;
            v7 = CMarshaledInterface::_Unmarshal(
                   (CVerbStateTask *)((char *)this + 104),
                   &GUID_00000000_0000_0000_c000_000000000046,
                   (void **)&punkSite,
                   1);
            v6 = punkSite;
            RegDataDrivenCommand = v7;
          }
          if ( RegDataDrivenCommand >= 0 )
          {
            IUnknown_SetSite(punk, v6);
            v9 = 1;
            ((void (__fastcall *)(IUnknown *, void *, __int64, unsigned int *))punk->lpVtbl[2].AddRef)(
              punk,
              v12,
              1LL,
              &v9);
            if ( (int)CRunnableTask::ShouldContinue(this) >= 0 )
              RegDataDrivenCommand = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD))(*(_QWORD *)v13 + 32LL))(
                                       v13,
                                       *((unsigned int *)this + 20),
                                       v9);
            IUnknown_SetSite(punk, 0LL);
          }
        }
        ATL::CComPtr<IUnknown>::~CComPtr<IUnknown>((CSparseCallback **)&punkSite);
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v12);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v13);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&punk);
  return (unsigned int)RegDataDrivenCommand;
}
