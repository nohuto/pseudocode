/*
 * XREFs of IdpGetArrivalIfLuid @ 0x1C022C074
 * Callers:
 *     IdpCalloutClassifyV4 @ 0x1C022B780 (IdpCalloutClassifyV4.c)
 *     IdpCalloutClassifyV6 @ 0x1C022B880 (IdpCalloutClassifyV6.c)
 * Callees:
 *     IppInspectFindInterfaceByIndex @ 0x1C0048038 (IppInspectFindInterfaceByIndex.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C015A814 (WfpReportAppErrorAsNtStatus.c)
 *     IppInspectDereferenceInterface @ 0x1C0162334 (IppInspectDereferenceInterface.c)
 */

__int64 __fastcall IdpGetArrivalIfLuid(__int64 a1, __int64 a2, _QWORD *a3)
{
  __int64 v3; // r9
  unsigned int v5; // r8d
  __int64 v6; // rbx
  _QWORD *InterfaceByIndex; // rax

  v3 = *(_QWORD *)(a2 + 8);
  v5 = *(_DWORD *)(a1 + 272);
  v6 = 0LL;
  if ( !v5 || v5 == *(_DWORD *)(v3 + 88) )
  {
    *a3 = **(_QWORD **)(v3 + 56);
  }
  else
  {
    InterfaceByIndex = (_QWORD *)IppInspectFindInterfaceByIndex(0, 0LL, v5);
    if ( InterfaceByIndex )
    {
      *a3 = InterfaceByIndex[2];
      IppInspectDereferenceInterface(InterfaceByIndex);
      return v6;
    }
    v6 = WfpReportAppErrorAsNtStatus(0LL, (int)"IdpGetArrivalIfLuid", -1073741275);
  }
  if ( v6 )
    WfpReportError(v6, (int)"IdpGetArrivalIfLuid");
  return v6;
}
