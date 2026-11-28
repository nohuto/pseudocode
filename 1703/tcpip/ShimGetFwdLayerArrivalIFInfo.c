/*
 * XREFs of ShimGetFwdLayerArrivalIFInfo @ 0x1C013BA38
 * Callers:
 *     ShimIpForwardDiscard @ 0x1C013BB10 (ShimIpForwardDiscard.c)
 * Callees:
 *     IppDereferenceInterface @ 0x1C003AA20 (IppDereferenceInterface.c)
 *     IppInspectFindInterfaceByIndex @ 0x1C0048038 (IppInspectFindInterfaceByIndex.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 */

__int64 __fastcall ShimGetFwdLayerArrivalIFInfo(__int64 a1, __int64 a2, __int64 a3, __int64 a4, __int64 a5)
{
  unsigned int v5; // eax
  __int64 v6; // rsi
  __int64 v7; // rbx
  __int64 result; // rax
  __int64 InterfaceByIndex; // rax
  int v11; // ebp
  __int64 v12; // rcx
  __int64 v13; // rcx
  __int64 v14; // [rsp+38h] [rbp+10h] BYREF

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
      result = WfpReportSysErrorAsNtStatus(a1, (int)"ShimGetFwdLayerArrivalIFInfo", -1073741275);
      v6 = result;
      goto LABEL_8;
    }
    v14 = *(_QWORD *)(InterfaceByIndex + 16);
    v11 = *(_DWORD *)(InterfaceByIndex + 48);
    IppDereferenceInterface((PVOID)InterfaceByIndex);
  }
  result = (__int64)&v14;
  v12 = 2LL * *(unsigned __int16 *)(a4 + 32);
  *(_DWORD *)(v7 + 8 * v12) = 4;
  *(_QWORD *)(v7 + 8 * v12 + 8) = &v14;
  v13 = 2LL * *(unsigned __int16 *)(a4 + 34);
  *(_DWORD *)(v7 + 8 * v13) = 3;
  *(_DWORD *)(v7 + 8 * v13 + 8) = v11;
LABEL_8:
  if ( v6 )
  {
    *(_DWORD *)(v7 + 16LL * *(unsigned __int16 *)(a4 + 32)) = 0;
    result = 2LL * *(unsigned __int16 *)(a4 + 34);
    *(_DWORD *)(v7 + 8 * result + 8) = 0;
    *(_DWORD *)(v7 + 8 * result) = 3;
  }
  return result;
}
