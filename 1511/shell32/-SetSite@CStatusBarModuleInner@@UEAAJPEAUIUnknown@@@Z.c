/*
 * XREFs of ?SetSite@CStatusBarModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18003C4B0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011CA54 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 */

__int64 __fastcall CStatusBarModuleInner::SetSite(CStatusBarModuleInner *this, struct IUnknown *a2)
{
  IUnknown *v3; // rcx
  char *v4; // rbp
  __int64 v5; // rsi

  IUnknown_Set((IUnknown **)this + 1, a2);
  v3 = (IUnknown *)*((_QWORD *)this + 1);
  v4 = 0LL;
  if ( v3 )
  {
    if ( IUnknown_QueryService(
           v3,
           (const GUID *const)&SID_STopLevelBrowser,
           &GUID_cb728b20_f786_11ce_92ad_00aa00a74cd0,
           (void **)this + 12) >= 0 )
    {
      if ( this != (CStatusBarModuleInner *)200 )
        v4 = (char *)this + 32;
      (*(void (__fastcall **)(_QWORD, SID *, char *, char *))(**((_QWORD **)this + 12) + 24LL))(
        *((_QWORD *)this + 12),
        &SID_StatusBar,
        v4,
        (char *)this + 104);
    }
  }
  else
  {
    v5 = *((_QWORD *)this + 12);
    if ( v5 )
    {
      (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v5 + 32LL))(
        *((_QWORD *)this + 12),
        *((unsigned int *)this + 26));
      ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
      *((_DWORD *)this + 26) = 0;
    }
  }
  return 0LL;
}
