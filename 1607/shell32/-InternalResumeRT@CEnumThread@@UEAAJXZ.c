/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180468C60
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18046C870 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18015E5C4 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18015E604 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18015E7E4 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_9 @ 0x18046766C (BindCtx_CreateWithObjectParam_9.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x180469620 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x180469680 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x180469868 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18046A6A4 (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18046B350 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 */

__int64 __fastcall CEnumThread::InternalResumeRT(CEnumThread *this)
{
  unsigned int v1; // edi
  char *v2; // rdx
  IUnknown *punkSite; // rcx
  __int64 v5; // r14
  __int64 Enumerator; // rsi
  _QWORD v8[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct IEnumIDList *v9; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v10[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v11[40]; // [rsp+88h] [rbp-80h] BYREF

  v1 = 0;
  v2 = (char *)this + 80;
  if ( !this )
    v2 = 0LL;
  if ( (int)BindCtx_CreateWithObjectParam_9((__int64)this, (__int64)v2, (LPBC *)&v8[1]) >= 0 )
  {
    punkSite = (IUnknown *)((char *)this + 80);
    if ( !this )
      punkSite = 0LL;
    v5 = v8[1];
    Enumerator = (unsigned int)_GetEnumerator(
                                 *((LPCITEMIDLIST *)this + 11),
                                 *((HWND *)this + 13),
                                 *((_DWORD *)this + 24),
                                 (struct IBindCtx *)v8[1],
                                 punkSite,
                                 *((struct IViewStateInfo **)this + 19),
                                 *((struct IItemFilter **)this + 20),
                                 *((_DWORD *)this + 37),
                                 &v9,
                                 (struct _GUID *)&v10[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 24LL))(*((_QWORD *)this + 17), Enumerator);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (struct wil::details::IFailureCallback *)v11,
      (__int64)"DefView_Enumeration");
    *(_OWORD *)&v8[1] = *(_OWORD *)&v10[1];
    v11[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    FileExplorerTelemetry::DefView_Enumeration::StartActivity(
      (FileExplorerTelemetry::DefView_Enumeration *)v11,
      (struct _GUID *)&v8[1]);
    LODWORD(v8[1]) = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, v9, (unsigned int *)&v8[1]);
      ((void (__fastcall *)(struct IEnumIDList *))v9->lpVtbl->Release)(v9);
      v1 = v8[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    FileExplorerTelemetry::DefView_Enumeration::Stop((FileExplorerTelemetry::DefView_Enumeration *)v11, v1, Enumerator);
    v11[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy((FileExplorerTelemetry::DefViewInvoke *)v11);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>((__int64)v11);
  }
  CEnumLock::SetState(*((_QWORD *)this + 16), 1LL);
  return 0LL;
}
