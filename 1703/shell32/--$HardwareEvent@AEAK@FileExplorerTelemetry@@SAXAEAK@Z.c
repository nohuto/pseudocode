/*
 * XREFs of ??$HardwareEvent@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x180098ABC
 * Callers:
 *     ?_EventProc@CMountPoint@@CAKPEAX@Z @ 0x1800989B0 (-_EventProc@CMountPoint@@CAKPEAX@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z @ 0x1800393C0 (-get@-$static_lazy@VFileExplorerLogging@@@details@wil@@QEAAPEAVFileExplorerLogging@@P6AXXZ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

int __fastcall FileExplorerTelemetry::HardwareEvent<unsigned long &>(int *a1)
{
  _QWORD *v2; // rax
  __int64 v3; // r10
  int v4; // eax
  REGHANDLE v5; // rcx
  int v7; // [rsp+30h] [rbp-9h] BYREF
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-1h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp+Fh] BYREF
  int v10; // [rsp+50h] [rbp+17h]
  int v11; // [rsp+54h] [rbp+1Bh]
  void *v12; // [rsp+58h] [rbp+1Fh]
  int v13; // [rsp+60h] [rbp+27h]
  int v14; // [rsp+64h] [rbp+2Bh]
  int *v15; // [rsp+68h] [rbp+2Fh]
  int v16; // [rsp+70h] [rbp+37h]
  int v17; // [rsp+74h] [rbp+3Bh]

  v2 = wil::details::static_lazy<FileExplorerLogging>::get(
         (__int64)a1,
         lambda_ef118433b3637342f6c5dfe6692936b5_::_lambda_invoker_cdecl_);
  v3 = v2[1];
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *a1;
    v17 = 0;
    v7 = v4;
    v15 = &v7;
    v16 = 4;
    EventDescriptor.Keyword = 0LL;
    *(_DWORD *)&EventDescriptor.Level = 5;
    UserData = *(unsigned __int16 **)(v3 + 8);
    *(_DWORD *)&EventDescriptor.Id = ((unsigned int)&unk_180568198 - (unsigned int)&TraceLoggingMetadata) | 0xB000000;
    v5 = *(_QWORD *)(v3 + 32);
    v10 = *UserData;
    v12 = &unk_1805681A3;
    v11 = 2;
    v13 = 26;
    v14 = 1;
    LODWORD(v2) = EtwEventWriteTransfer(v5, &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
  }
  return (int)v2;
}
