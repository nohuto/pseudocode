/*
 * XREFs of ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180097874
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800CA6A0 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800CAC00 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1801416F0 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009D0D0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800D1FC0 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CProfferService::QueryService(
        CProfferService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v4; // r11
  unsigned __int64 v5; // rdi
  int result; // eax
  __int64 v8; // r10
  _QWORD *i; // r9
  __int64 v10; // rcx
  CInfoBarHostModuleInner *v11; // rcx
  int (*v12)(CInfoBarHostModuleInner *__hidden, const struct _GUID *, const struct _GUID *, void **); // rax

  *a4 = 0LL;
  v4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  result = -2147467263;
  if ( v5 )
  {
    v8 = *((_QWORD *)this + 1);
    for ( i = (_QWORD *)(v8 + 8); ; i += 4 )
    {
      v10 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v10 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v10 )
        break;
      ++v4;
      v8 += 32LL;
      if ( v4 >= v5 )
        return result;
    }
    v11 = *(CInfoBarHostModuleInner **)v8;
    v12 = *(int (**)(CInfoBarHostModuleInner *__hidden, const struct _GUID *, const struct _GUID *, void **))(**(_QWORD **)v8 + 24LL);
    if ( v12 == CInfoBarHostModuleInner::QueryService )
    {
      return CInfoBarHostModuleInner::QueryService(v11, a2, a3, a4);
    }
    else if ( v12 == TelemetryCorrelationVectorServiceProvider::QueryService )
    {
      return TelemetryCorrelationVectorServiceProvider::QueryService(v11, a2, a3, a4);
    }
    else
    {
      return ((__int64 (__fastcall *)(CInfoBarHostModuleInner *, const struct _GUID *, const struct _GUID *, void **))v12)(
               v11,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
