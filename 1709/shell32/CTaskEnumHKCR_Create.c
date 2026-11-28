/*
 * XREFs of CTaskEnumHKCR_Create @ 0x1800873FC
 * Callers:
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x18004E480 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z @ 0x1804222C8 (-_SetupAppRan@CDesktopBrowser@@IEAAX_K_J@Z.c)
 * Callees:
 *     ?Release@CRunnableTask@@UEAAKXZ @ 0x1800CAFF0 (-Release@CRunnableTask@@UEAAKXZ.c)
 *     ?QueryInterface@CRunnableTask@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800CB090 (-QueryInterface@CRunnableTask@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801040B0 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTaskEnumHKCR_Create(void **a1)
{
  CRunnableTask *v2; // rax
  CRunnableTask *v3; // rbx
  __int64 (__fastcall *v4)(CRunnableTask *__hidden, const struct _GUID *, void **); // rax
  unsigned int Interface; // eax
  unsigned int v6; // edi
  unsigned int (__fastcall *v7)(CRunnableTask *__hidden); // rax

  v2 = (CRunnableTask *)operator new(0x48uLL, (const struct std::nothrow_t *)&TLV::nothrow);
  v3 = v2;
  if ( v2 )
  {
    *((_QWORD *)v2 + 5) = 1LL;
    *((_DWORD *)v2 + 12) = 0;
    *((_QWORD *)v2 + 7) = 0LL;
    *((_DWORD *)v2 + 16) = 0;
    *(_QWORD *)v2 = &CTaskEnumHKCR::`vftable'{for `IRunnableTask'};
    *((_QWORD *)v2 + 1) = &CTaskEnumHKCR::`vftable'{for `IServiceProvider'};
    *((_QWORD *)v2 + 2) = &CSaveDiskCacheTask::`vftable'{for `IQueryContinue'};
    *((_QWORD *)v2 + 3) = &CFrameTask::`vftable'{for `IObjectWithCancelEvent'};
    *((_QWORD *)v2 + 4) = &CFrameTask::`vftable'{for `ITestRunnableTask'};
  }
  else
  {
    v3 = 0LL;
  }
  if ( v3 )
  {
    v4 = **(__int64 (__fastcall ***)(CRunnableTask *__hidden, const struct _GUID *, void **))v3;
    if ( v4 == CRunnableTask::QueryInterface )
      Interface = CRunnableTask::QueryInterface(v3, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    else
      Interface = v4(v3, &GUID_85788d00_6807_11d0_b810_00c04fd706ec, a1);
    v6 = Interface;
    v7 = *(unsigned int (__fastcall **)(CRunnableTask *__hidden))(*(_QWORD *)v3 + 16LL);
    if ( v7 == CRunnableTask::Release )
      CRunnableTask::Release(v3);
    else
      v7(v3);
    return v6;
  }
  else
  {
    *a1 = 0LL;
    return 2147942414LL;
  }
}
