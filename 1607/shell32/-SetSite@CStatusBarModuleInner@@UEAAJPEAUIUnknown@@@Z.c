/*
 * XREFs of ?SetSite@CStatusBarModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x18011B250
 * Callers:
 *     <none>
 * Callees:
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::SetSite(CStatusBarModuleInner *this, struct IUnknown *a2)
{
  IUnknown *v3; // rcx
  char *v4; // rbx
  __int64 v5; // rcx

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
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v5 + 32LL))(v5, *((unsigned int *)this + 26));
      ATL::AtlComPtrAssign((struct IUnknown **)this + 12, 0LL);
      *((_DWORD *)this + 26) = 0;
    }
  }
  return 0LL;
}
