/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x18008E18C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x18008BF98 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     TemplateEventDescriptor @ 0x18006D3A0 (TemplateEventDescriptor.c)
 *     ??0CGCTask@@IEAA@XZ @ 0x18008B738 (--0CGCTask@@IEAA@XZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x18008CD28 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008CEE4 (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800A8430 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, const struct FNNRW3 *a2)
{
  CGCTask *v3; // rax
  CRunnableTask *v4; // rsi
  unsigned int (*v5)(CRunnableTask *__hidden); // rbx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *(_DWORD *)a2 = CUADBLog::_CheckSessionExpired(this, a2);
  if ( !g_dCleanSess || (CUADBLog::_LoadSession(this, a2), !(*((_DWORD *)this + 308) % g_dCleanSess)) )
  {
    g_fDidUAGC = 1;
    v3 = (CGCTask *)DirectUI::HAllocAndZero((DirectUI *)0x50);
    v4 = v3 ? CGCTask::CGCTask(v3) : 0LL;
    if ( v4 )
    {
      _InterlockedIncrement((volatile signed __int32 *)this + 300);
      *((_QWORD *)v4 + 9) = this;
      if ( CoCreateInstance(
             &CLSID_SharedTaskScheduler,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             (LPVOID *)SecuritySet) >= 0 )
      {
        if ( (*(int (__fastcall **)(_QWORD, CRunnableTask *, GUID *, _QWORD, int))(**(_QWORD **)SecuritySet + 24LL))(
               *(_QWORD *)SecuritySet,
               v4,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          TemplateEventDescriptor(Microsoft_Windows_Shell_CoreHandle, &Shell32_UA_GarbageCollectScheduled_Info);
        }
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
      }
      v5 = *(unsigned int (**)(CRunnableTask *__hidden))(*(_QWORD *)v4 + 16LL);
      if ( v5 == CRunnableTask::Release )
        CRunnableTask::Release(v4);
      else
        ((void (__fastcall *)(CRunnableTask *))v5)(v4);
    }
  }
}
