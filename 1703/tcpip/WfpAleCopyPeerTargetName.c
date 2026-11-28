/*
 * XREFs of WfpAleCopyPeerTargetName @ 0x1C0058E80
 * Callers:
 *     WfpAleFindPeerInformationForPeerName @ 0x1C000F804 (WfpAleFindPeerInformationForPeerName.c)
 *     WfpAlepSetPeerTarget @ 0x1C0058BA0 (WfpAlepSetPeerTarget.c)
 *     WfpAleCopyPeerTargetNameToEndpoint @ 0x1C0145E5C (WfpAleCopyPeerTargetNameToEndpoint.c)
 *     IPsecPopulateAleDiscardState @ 0x1C017B76C (IPsecPopulateAleDiscardState.c)
 * Callees:
 *     WfpAlepCopyByteBlob @ 0x1C0058F64 (WfpAlepCopyByteBlob.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0059434 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C005946C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C1230 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C1640 (memset.c)
 *     WfpAleFreePeerTargetName @ 0x1C0146198 (WfpAleFreePeerTargetName.c)
 */

__int64 __fastcall WfpAleCopyPeerTargetName(
        __int64 (__fastcall *a1)(__int64, __int64, __int64, _QWORD),
        _DWORD *a2,
        _DWORD *a3,
        char a4,
        char a5,
        __int64 *a6)
{
  int v6; // ebp
  __int64 v10; // rbx
  void *v11; // rax
  __int64 v12; // rcx
  __int64 v13; // rdi
  int v14; // r8d
  int v15; // r9d

  v6 = (int)a1;
  v10 = 0LL;
  v11 = (void *)a1(512LL, 32LL, 1414556737LL, 0LL);
  v13 = (__int64)v11;
  if ( !v11 )
  {
    v10 = WfpReportSysErrorAsNtStatus(v12, "peerInfoAllocate", 3221225495LL);
LABEL_7:
    if ( !v10 )
      return v10;
    goto LABEL_10;
  }
  memset(v11, 0, 0x20uLL);
  if ( !*a2 || (LOBYTE(v15) = a5, LOBYTE(v14) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a2, v14, v15, v13)) == 0) )
  {
    if ( !*a3
      || (LOBYTE(v15) = a5, LOBYTE(v14) = a4, (v10 = WfpAlepCopyByteBlob(v6, (_DWORD)a3, v14, v15, v13 + 16)) == 0) )
    {
      *a6 = v13;
      goto LABEL_7;
    }
  }
LABEL_10:
  WfpAleFreePeerTargetName(v13);
  if ( v10 )
    WfpReportError(v10, "WfpAleCopyPeerTargetName");
  return v10;
}
