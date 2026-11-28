/*
 * XREFs of ?_ModuleEntryClearCB@CDUIViewFrame@@CAHPEAUMODULEENTRY@@PEAX@Z @ 0x180087890
 * Callers:
 *     ?_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z @ 0x180087B00 (-_CreateOrSetInnerObject@CDUIViewFrame@@CAXPEAUIUnknown@@_J@Z.c)
 * Callees:
 *     ?_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180087934 (-_InnerObjectDeepQueryInterface@CDUIViewFrame@@CAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@ElementWrapper@@UEAAKXZ @ 0x18009D5B0 (-Release@ElementWrapper@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDUIViewFrame::_ModuleEntryClearCB(struct IUnknown **p, const struct _GUID *pData)
{
  ElementWrapper *v3; // rcx
  void (*v5)(void); // rax
  void *v6; // [rsp+20h] [rbp-18h] BYREF

  if ( (int)CDUIViewFrame::_InnerObjectDeepQueryInterface(p[1], pData, &v6) >= 0 )
  {
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 48LL))(v6);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  v3 = (ElementWrapper *)p[1];
  p[1] = 0LL;
  if ( v3 )
  {
    v5 = *(void (**)(void))(*(_QWORD *)v3 + 16LL);
    if ( (char *)v5 == (char *)ElementWrapper::Release )
      ElementWrapper::Release(v3);
    else
      v5();
  }
  CoTaskMemFree(*p);
  return 1LL;
}
