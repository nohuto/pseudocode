/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x18005F9BC
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x18005AED4 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x18005F430 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_07973c4596b022374d1917429f6e9fb6_::operator() @ 0x1803B06CC (_lambda_07973c4596b022374d1917429f6e9fb6_--operator().c)
 *     _lambda_1c8907fefb6c84d13f1f325f4a20fa98_::operator() @ 0x1803B0B48 (_lambda_1c8907fefb6c84d13f1f325f4a20fa98_--operator().c)
 * Callees:
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x18005F624 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?GetSetIconFlags@IconLayoutEngine@@AEAA?BW4SetIconFlags@@_N@Z @ 0x180060060 (-GetSetIconFlags@IconLayoutEngine@@AEAA-BW4SetIconFlags@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x180060100 (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x180060F44 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x180060FC4 (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x18006113C (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x180061218 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18008D6D8 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z @ 0x18009F760 (-SetDesktop@DesktopIconLayoutDataModel@@UEAAJPEBUGridWorkspace@@_KPEA_N@Z.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x180103120 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(const struct WorkAreaWithDPI **a1, __int64 a2, char a3, int a4)
{
  unsigned __int64 v7; // r8
  const struct WorkAreaWithDPI *v8; // rdx
  int v9; // edi
  struct GridWorkspace *v10; // r15
  DesktopIconLayoutDataModel *v11; // rcx
  unsigned __int64 v12; // r8
  __int64 (__fastcall *v13)(DesktopIconLayoutDataModel *__hidden, const struct GridWorkspace *, unsigned __int64, bool *); // rax
  int v14; // eax
  int SetIconFlags; // eax
  unsigned __int64 v17; // r9
  __int64 v18; // rdx
  int updated; // eax
  const struct WorkAreaWithDPI *v20; // rax
  const struct WorkAreaWithDPI *v21; // rcx
  int v22; // [rsp+20h] [rbp-E0h]
  struct GridWorkspace *v23; // [rsp+58h] [rbp-A8h] BYREF
  char v24; // [rsp+60h] [rbp-A0h]
  _QWORD v25[40]; // [rsp+70h] [rbp-90h] BYREF
  bool v26[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v28[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(a2, v28);
  v7 = (unsigned __int64)a1[1];
  v8 = *a1;
  lpMem = 0LL;
  v23 = 0LL;
  v24 = 1;
  v9 = IconLayoutEngine::WorkAreasToGridWorkspaces((IconLayoutEngine *)a1, v8, v7, &v23);
  if ( v24 )
  {
    v10 = v23;
    if ( v23 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v10;
    }
  }
  if ( v9 < 0 )
  {
    v17 = (unsigned int)v9;
    v18 = 196LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v18,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v17,
      v22);
    goto LABEL_11;
  }
  v11 = a1[2];
  v12 = (unsigned __int64)a1[1];
  v26[0] = 0;
  v13 = *(__int64 (__fastcall **)(DesktopIconLayoutDataModel *__hidden, const struct GridWorkspace *, unsigned __int64, bool *))(*(_QWORD *)v11 + 16LL);
  if ( v13 == DesktopIconLayoutDataModel::SetDesktop )
    v14 = DesktopIconLayoutDataModel::SetDesktop(v11, (const struct GridWorkspace *)lpMem, v12, v26);
  else
    v14 = v13(v11, (const struct GridWorkspace *)lpMem, v12, v26);
  v9 = v14;
  if ( v14 < 0 )
  {
    v17 = (unsigned int)v14;
    v18 = 199LL;
    goto LABEL_20;
  }
  if ( a1[27] )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v28);
      v9 = updated;
      if ( updated < 0 )
      {
        v17 = (unsigned int)updated;
        v18 = 203LL;
        goto LABEL_20;
      }
    }
  }
  if ( v26[0] )
  {
    if ( !a4 )
    {
      v20 = a1[21];
      v21 = a1[22];
      if ( (int)v20 >= (int)v21 || (a4 = 8, SHIDWORD(v20) >= SHIDWORD(v21)) )
        a4 = 7;
    }
    SetIconFlags = IconLayoutEngine::GetSetIconFlags(a1, 0LL);
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v28,
      *a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      a1[21],
      *((_DWORD *)a1 + 46),
      *((_DWORD *)a1 + 47),
      SetIconFlags,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)v25);
  v25[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=(a1 + 30, v25);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
  v9 = 0;
  *((_BYTE *)a1 + 552) = 1;
LABEL_11:
  CZeroInitNew::operator delete(lpMem);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v28);
  return (unsigned int)v9;
}
