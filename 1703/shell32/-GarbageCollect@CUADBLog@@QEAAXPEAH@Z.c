/*
 * XREFs of ?GarbageCollect@CUADBLog@@QEAAXPEAH@Z @ 0x180084D9C
 * Callers:
 *     ?Initialize@CUserAssist@@AEAAJXZ @ 0x180083DD0 (-Initialize@CUserAssist@@AEAAJXZ.c)
 * Callees:
 *     ?CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z @ 0x180032134 (-CGCTask_Create@@YAPEAVCGCTask@@PEAVCUADBLog@@@Z.c)
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x18007D530 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?_LoadSession@CUADBLog@@IEAAJXZ @ 0x180084CE4 (-_LoadSession@CUADBLog@@IEAAJXZ.c)
 *     ?_CheckSessionExpired@CUADBLog@@IEAAHXZ @ 0x18008583C (-_CheckSessionExpired@CUADBLog@@IEAAHXZ.c)
 *     TemplateEventDescriptor @ 0x180101830 (TemplateEventDescriptor.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CUADBLog::GarbageCollect(CUADBLog *this, unsigned __int64 a2)
{
  CRunnableTask *v3; // rbx
  __int64 v4; // rcx
  __int64 (__fastcall *v5)(CRunnableTask *); // rax
  LPVOID ppv; // [rsp+30h] [rbp-18h] BYREF

  if ( a2 )
    *(_DWORD *)a2 = CUADBLog::_CheckSessionExpired(this);
  if ( !g_dCleanSess
    || (CUADBLog::_LoadSession((const WCHAR *)this), a2 = *((_DWORD *)this + 308) % g_dCleanSess, !(_DWORD)a2) )
  {
    v3 = CGCTask_Create(this, a2);
    if ( v3 )
    {
      if ( CoCreateInstance(
             &GUID_603d3801_bd81_11d0_a3a5_00c04fd706ec,
             0LL,
             1u,
             &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec,
             &ppv) >= 0 )
      {
        if ( (*(int (__fastcall **)(LPVOID, CRunnableTask *, GUID *, _QWORD, int))(*(_QWORD *)ppv + 24LL))(
               ppv,
               v3,
               &CLSID_GCTaskTOID,
               0LL,
               0x10000000) >= 0
          && (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
        {
          TemplateEventDescriptor(v4, &Shell32_UA_GarbageCollectScheduled_Info);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
      }
      v5 = *(__int64 (__fastcall **)(CRunnableTask *))(*(_QWORD *)v3 + 16LL);
      if ( v5 == CRunnableTask::Release )
        CRunnableTask::Release(v3);
      else
        v5(v3);
    }
  }
}
