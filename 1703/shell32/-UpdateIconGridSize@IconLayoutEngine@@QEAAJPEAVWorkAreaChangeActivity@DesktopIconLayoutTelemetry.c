/*
 * XREFs of ?UpdateIconGridSize@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_NW4GridChangeReason@@PEA_N@Z @ 0x1800CDAD0
 * Callers:
 *     ?UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@PEA_N@Z @ 0x1800CD200 (-UpdateWorkAreaGrid@IconLayoutEngine@@QEAAJPEBUWorkAreaWithDPI@@_KPEAVWorkAreaChangeActivity@Des.c)
 *     _lambda_4d0146e342da8179da9ff11061b8e26a_::operator() @ 0x180111998 (_lambda_4d0146e342da8179da9ff11061b8e26a_--operator().c)
 *     _lambda_c0e89a37d5fdabd4d6b4feae27577d0b_::operator() @ 0x180111DE4 (_lambda_c0e89a37d5fdabd4d6b4feae27577d0b_--operator().c)
 *     _lambda_f6f406c6ddda6286eea16057851c8838_::operator() @ 0x180111FA0 (_lambda_f6f406c6ddda6286eea16057851c8838_--operator().c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA?AV12@XZ @ 0x1800AD0EC (-TransferToCurrentThread@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA-AV12@XZ.c)
 *     ??4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800AD120 (--4WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ @ 0x1800AD2F8 (--1WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAA@XZ.c)
 *     ??0?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@$$QEAV01@_N@Z @ 0x1800AD368 (--0-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProv.c)
 *     ?UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z @ 0x1800CD728 (-UpdateView@IconLayoutEngine@@QEAAJPEAVWorkAreaChangeActivity@DesktopIconLayoutTelemetry@@_N@Z.c)
 *     ?WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@Z @ 0x1800CE10C (-WorkAreasToGridWorkspaces@IconLayoutEngine@@AEAAJPEBUWorkAreaWithDPI@@_KPEAPEAUGridWorkspace@@@.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1804D6F7C (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 */

__int64 __fastcall IconLayoutEngine::UpdateIconGridSize(const struct WorkAreaWithDPI **a1, __int64 a2, char a3, int a4)
{
  unsigned __int64 v7; // r8
  const struct WorkAreaWithDPI *v8; // rdx
  int v9; // edi
  struct GridWorkspace *v10; // r15
  const struct WorkAreaWithDPI *v11; // rcx
  const struct WorkAreaWithDPI *v12; // r8
  int updated; // eax
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  const struct WorkAreaWithDPI *v17; // rax
  const struct WorkAreaWithDPI *v18; // rcx
  int v19; // eax
  struct GridWorkspace *v20; // [rsp+58h] [rbp-A8h] BYREF
  char v21; // [rsp+60h] [rbp-A0h]
  _QWORD v22[40]; // [rsp+70h] [rbp-90h] BYREF
  char v23[8]; // [rsp+1B0h] [rbp+B0h] BYREF
  void *lpMem; // [rsp+1B8h] [rbp+B8h]
  _BYTE v25[320]; // [rsp+1C0h] [rbp+C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+338h] [rbp+238h]

  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::TransferToCurrentThread(
    a2,
    (struct wil::details::IFailureCallback *)v25);
  v7 = (unsigned __int64)a1[1];
  v8 = *a1;
  lpMem = 0LL;
  v20 = 0LL;
  v21 = 1;
  v9 = IconLayoutEngine::WorkAreasToGridWorkspaces((IconLayoutEngine *)a1, v8, v7, &v20);
  if ( v21 )
  {
    v10 = v20;
    if ( v20 != lpMem )
    {
      CZeroInitNew::operator delete(lpMem);
      lpMem = v10;
    }
  }
  if ( v9 < 0 )
  {
    v15 = (unsigned int)v9;
    v16 = 196LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v15);
    goto LABEL_9;
  }
  v11 = a1[2];
  v12 = a1[1];
  v23[0] = 0;
  updated = (*(__int64 (__fastcall **)(const struct WorkAreaWithDPI *, void *, const struct WorkAreaWithDPI *, char *))(*(_QWORD *)v11 + 16LL))(
              v11,
              lpMem,
              v12,
              v23);
  v9 = updated;
  if ( updated < 0 )
  {
    v16 = 199LL;
LABEL_15:
    v15 = (unsigned int)updated;
    goto LABEL_16;
  }
  if ( a1[27] )
  {
    if ( a3 )
    {
      updated = IconLayoutEngine::UpdateView(
                  (IconLayoutEngine *)a1,
                  (struct DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
      v9 = updated;
      if ( updated < 0 )
      {
        v16 = 203LL;
        goto LABEL_15;
      }
    }
  }
  if ( v23[0] )
  {
    if ( !a4 )
    {
      v17 = a1[21];
      v18 = a1[22];
      if ( (int)v17 >= (int)v18 || (a4 = 8, SHIDWORD(v17) >= SHIDWORD(v18)) )
        a4 = 7;
    }
    v19 = (*((_BYTE *)a1 + 212) != 0 ? 2 : 0) | 4;
    if ( !*((_BYTE *)a1 + 213) )
      v19 = *((_BYTE *)a1 + 212) != 0 ? 2 : 0;
    DesktopIconLayoutTelemetry::WorkAreaChangeActivity::GridWorkspaceChange(
      v25,
      *a1,
      lpMem,
      *((unsigned int *)a1 + 2),
      a1[21],
      *((_DWORD *)a1 + 46),
      *((_DWORD *)a1 + 47),
      v19,
      a4);
  }
  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>(
    (struct wil::details::IFailureCallback *)v22,
    (__int64)v25,
    0);
  v22[0] = &DesktopIconLayoutTelemetry::WorkAreaChangeActivity::`vftable';
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::operator=((__int64)(a1 + 30), (__int64)v22);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v22);
  v9 = 0;
  *((_BYTE *)a1 + 552) = 1;
LABEL_9:
  CZeroInitNew::operator delete(lpMem);
  DesktopIconLayoutTelemetry::WorkAreaChangeActivity::~WorkAreaChangeActivity((DesktopIconLayoutTelemetry::WorkAreaChangeActivity *)v25);
  return (unsigned int)v9;
}
