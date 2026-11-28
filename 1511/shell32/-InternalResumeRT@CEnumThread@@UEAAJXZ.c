/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x18048D8B0
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x1804916A0 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?Instance@FileExplorerTelemetry@@KAPEAV1@XZ @ 0x18007131C (-Instance@FileExplorerTelemetry@@KAPEAV1@XZ.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x1800ABDA4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x1800AC034 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x1800AC2D0 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x18048E23C (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x18048E2C4 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x18048E4AC (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18048F360 (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x180490148 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 */

__int64 __fastcall CEnumThread::InternalResumeRT(CEnumThread *this)
{
  unsigned int v1; // r14d
  struct IUnknown *v2; // rdx
  IUnknown *v4; // rcx
  __int64 v5; // r12
  __int64 Enumerator; // r15
  struct FileExplorerTelemetry *v7; // rax
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct IEnumIDList *v10; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v12[40]; // [rsp+88h] [rbp-80h] BYREF

  v1 = 0;
  v2 = (struct IUnknown *)((char *)this + 80);
  if ( !this )
    v2 = 0LL;
  if ( (int)BindCtx_CreateWithObjectParam(L"ProgressAggregatorProvider", v2, (LPBC *)&v9[1]) >= 0 )
  {
    v4 = (IUnknown *)((char *)this + 80);
    if ( !this )
      v4 = 0LL;
    v5 = v9[1];
    Enumerator = (unsigned int)_GetEnumerator(
                                 *((LPCITEMIDLIST *)this + 11),
                                 *((HWND *)this + 13),
                                 *((_DWORD *)this + 24),
                                 (struct IBindCtx *)v9[1],
                                 v4,
                                 *((struct IViewStateInfo **)this + 19),
                                 *((struct IItemFilter **)this + 20),
                                 *((_DWORD *)this + 37),
                                 &v10,
                                 (struct _GUID *)&v11[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 24LL))(*((_QWORD *)this + 17), Enumerator);
    v7 = FileExplorerTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v12,
      *((_QWORD *)v7 + 1),
      (__int64)"DefView_Enumeration");
    *(_OWORD *)&v9[1] = *(_OWORD *)&v11[1];
    v12[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    FileExplorerTelemetry::DefView_Enumeration::StartActivity(
      (FileExplorerTelemetry::DefView_Enumeration *)v12,
      (struct _GUID *)&v9[1]);
    LODWORD(v9[1]) = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, v10, (unsigned int *)&v9[1]);
      ((void (__fastcall *)(struct IEnumIDList *))v10->lpVtbl->Release)(v10);
      v1 = v9[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    FileExplorerTelemetry::DefView_Enumeration::Stop((FileExplorerTelemetry::DefView_Enumeration *)v12, v1, Enumerator);
    v12[0] = &FileExplorerTelemetry::DefView_Enumeration::`vftable';
    wil::ActivityBase<1,35184372088832,5>::Destroy(v12);
    wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
  }
  CEnumLock::SetState(*((_QWORD *)this + 16), 1LL);
  return 0LL;
}
