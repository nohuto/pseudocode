/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x1803D9430
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1803DCF70 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800391C0 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800391F8 (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderT.c)
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18003930C (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsPro.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x1803D7EDC (BindCtx_CreateWithObjectParam_8.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x1803D9DB4 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x1803D9E10 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x1803DA008 (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x1803DAE3C (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x1803DBAA8 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 */

__int64 __fastcall CEnumThread::InternalResumeRT(CEnumThread *this)
{
  unsigned int v2; // edi
  __int64 v3; // r14
  __int64 Enumerator; // rsi
  _QWORD v6[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct IEnumIDList *v7; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v8[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v9[40]; // [rsp+88h] [rbp-80h] BYREF

  v2 = 0;
  if ( (int)BindCtx_CreateWithObjectParam_8(
              (__int64)this + 80,
              ((unsigned __int64)this + 80) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64),
              (LPBC *)&v6[1]) >= 0 )
  {
    v3 = v6[1];
    Enumerator = (unsigned int)_GetEnumerator(
                                 *((LPCITEMIDLIST *)this + 11),
                                 *((HWND *)this + 13),
                                 *((_DWORD *)this + 24),
                                 (struct IBindCtx *)v6[1],
                                 (IUnknown *)(((unsigned __int64)this + 80) & -(__int64)(this != 0LL)),
                                 *((struct IViewStateInfo **)this + 19),
                                 *((struct IItemFilter **)this + 20),
                                 *((_DWORD *)this + 37),
                                 &v7,
                                 (struct _GUID *)&v8[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 24LL))(*((_QWORD *)this + 17), Enumerator);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v9,
      (__int64)"DefView_Enumeration");
    *(_OWORD *)&v6[1] = *(_OWORD *)&v8[1];
    v9[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    FileExplorerTelemetry::DefView_Enumeration::StartActivity(
      (FileExplorerTelemetry::DefView_Enumeration *)v9,
      (struct _GUID *)&v6[1]);
    LODWORD(v6[1]) = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, v7, (unsigned int *)&v6[1]);
      ((void (__fastcall *)(struct IEnumIDList *))v7->lpVtbl->Release)(v7);
      v2 = v6[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    FileExplorerTelemetry::DefView_Enumeration::Stop((FileExplorerTelemetry::DefView_Enumeration *)v9, v2, Enumerator);
    v9[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(v9);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,_TlgReflectorTag_Param0IsProviderType>(v9);
  }
  CEnumLock::SetState(*((_QWORD *)this + 16), 1LL);
  return 0LL;
}
