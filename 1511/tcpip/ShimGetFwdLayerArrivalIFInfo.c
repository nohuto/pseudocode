/*
 * XREFs of ShimGetFwdLayerArrivalIFInfo @ 0x1C0134E04
 * Callers:
 *     ShimIpForwardDiscard @ 0x1C0134ED4 (ShimIpForwardDiscard.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     IppDereferenceInterface @ 0x1C0060B00 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C00A497C (IppInspectFindInterfaceByIndex.c)
 */

__int64 *__fastcall ShimGetFwdLayerArrivalIFInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // eax
  __int64 *v6; // rdi
  __int64 v7; // rbx
  __int64 *result; // rax
  __int64 InterfaceByIndex; // rax
  int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // [rsp+38h] [rbp+10h] BYREF

  v5 = *(_DWORD *)(a2 + 272);
  v6 = 0LL;
  v7 = a5;
  if ( !v5 )
    goto LABEL_2;
  if ( v5 == *(_DWORD *)(a3 + 8) )
  {
    v11 = *(_DWORD *)(a3 + 48);
  }
  else
  {
    InterfaceByIndex = IppInspectFindInterfaceByIndex(a1, 0LL, v5);
    a1 = InterfaceByIndex;
    if ( !InterfaceByIndex )
    {
LABEL_2:
      result = (__int64 *)WfpReportSysErrorAsNtStatus(a1, (int)"ShimGetFwdLayerArrivalIFInfo", -1073741275);
      v6 = result;
      goto LABEL_8;
    }
    v15 = *(_QWORD *)(InterfaceByIndex + 16);
    v11 = *(_DWORD *)(InterfaceByIndex + 48);
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  result = &v15;
  v12 = 2LL * *(unsigned __int16 *)(a4 + 32);
  *(_DWORD *)(v7 + 8 * v12) = 4;
  *(_QWORD *)(v7 + 8 * v12 + 8) = &v15;
  v13 = 2LL * *(unsigned __int16 *)(a4 + 34);
  *(_DWORD *)(v7 + 8 * v13) = 3;
  *(_DWORD *)(v7 + 8 * v13 + 8) = v11;
LABEL_8:
  if ( v6 )
  {
    result = (__int64 *)(2LL * *(unsigned __int16 *)(a4 + 32));
    *(_DWORD *)(v7 + 16LL * *(unsigned __int16 *)(a4 + 32)) = 0;
    v14 = 2LL * *(unsigned __int16 *)(a4 + 34);
    *(_DWORD *)(v7 + 8 * v14 + 8) = 0;
    *(_DWORD *)(v7 + 8 * v14) = 3;
  }
  return result;
}
