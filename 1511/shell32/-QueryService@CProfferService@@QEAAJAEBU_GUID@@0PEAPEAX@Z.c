/*
 * XREFs of ?QueryService@CProfferService@@QEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800722D0
 * Callers:
 *     ?QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180072850 (-QueryService@CDesktopBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z @ 0x180075740 (-_WndProcBS@CDesktopBrowser@@IEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18012E340 (-QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     ?QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18009D8E0 (-QueryService@CInfoBarHostModuleInner@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x180126530 (-QueryService@TelemetryCorrelationVectorServiceProvider@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 */

int __fastcall CProfferService::QueryService(
        CProfferService *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  unsigned __int64 v5; // r8
  unsigned __int64 v7; // rdx
  int result; // eax
  CInfoBarHostModuleInner **v10; // rdi
  _QWORD *i; // r9
  __int64 v12; // rcx
  CInfoBarHostModuleInner *v13; // rdi
  int (*v14)(CInfoBarHostModuleInner *__hidden, const struct _GUID *, const struct _GUID *, void **); // rbx

  *a4 = 0LL;
  v5 = *((_QWORD *)this + 2);
  v7 = 0LL;
  result = -2147467263;
  if ( v5 )
  {
    v10 = (CInfoBarHostModuleInner **)*((_QWORD *)this + 1);
    for ( i = v10 + 1; ; i += 4 )
    {
      v12 = *i - *(_QWORD *)&a2->Data1;
      if ( *i == *(_QWORD *)&a2->Data1 )
        v12 = i[1] - *(_QWORD *)a2->Data4;
      if ( !v12 )
        break;
      ++v7;
      v10 += 4;
      if ( v7 >= v5 )
        return result;
    }
    v13 = *v10;
    v14 = *(int (**)(CInfoBarHostModuleInner *__hidden, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v13 + 24LL);
    if ( v14 == CInfoBarHostModuleInner::QueryService )
    {
      return CInfoBarHostModuleInner::QueryService(v13, a2, a3, a4);
    }
    else if ( v14 == TelemetryCorrelationVectorServiceProvider::QueryService )
    {
      return TelemetryCorrelationVectorServiceProvider::QueryService(v13, a2, a3, a4);
    }
    else
    {
      return ((__int64 (__fastcall *)(CInfoBarHostModuleInner *, const struct _GUID *, const struct _GUID *, void **))v14)(
               v13,
               a2,
               a3,
               a4);
    }
  }
  return result;
}
