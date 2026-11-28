/*
 * XREFs of WfpMidlObjectDecode @ 0x1C01B4264
 * Callers:
 *     IPSecResponderCreateSPIHndlr @ 0x1C023B1C8 (IPSecResponderCreateSPIHndlr.c)
 *     IPSecUnmarshallIPSEC_SA @ 0x1C023BDC8 (IPSecUnmarshallIPSEC_SA.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     WfpReportSysErrorAsWinError @ 0x1C00AB4E4 (WfpReportSysErrorAsWinError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BBEF0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall WfpMidlObjectDecode(
        void (__fastcall *a1)(__int64, _QWORD *),
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  __int64 v6; // rbx
  int v7; // eax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v12; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v13[4]; // [rsp+28h] [rbp-20h] BYREF

  v6 = 0LL;
  v13[1] = 0LL;
  v13[0] = 0LL;
  v12 = 0LL;
  *a4 = 0LL;
  v7 = MesDecodeBufferHandleCreate(a2, a3, &v12);
  if ( v7 )
  {
    v9 = WfpReportSysErrorAsWinError(v8, (int)"MesDecodeBufferHandleCreate", v7);
LABEL_3:
    v6 = v9;
    goto LABEL_7;
  }
  a1(v12, v13);
  if ( !v13[0] )
  {
    v9 = WfpReportSysErrorAsNtStatus(v10, (int)"WfpMidlObjectDecode", -1073741801);
    goto LABEL_3;
  }
  *a4 = v13[0];
LABEL_7:
  if ( v12 )
    MesHandleFree();
  if ( v6 )
    WfpReportError(v6, (int)"WfpMidlObjectDecode");
  return v6;
}
