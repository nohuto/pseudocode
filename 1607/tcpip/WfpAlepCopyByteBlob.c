/*
 * XREFs of WfpAlepCopyByteBlob @ 0x1C00761C8
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1C00760E8 (WfpAleCopyPeerTargetName.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00C5D40 (memmove.c)
 */

__int64 __fastcall WfpAlepCopyByteBlob(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64, _QWORD),
        const void **a2,
        char a3,
        char a4,
        __int64 a5)
{
  unsigned int v5; // ebp
  int v6; // r10d
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rax
  __int64 v14; // rcx
  char *v15; // rdi

  v5 = 0;
  v6 = 0;
  if ( a3 )
    v6 = 2;
  if ( a4 )
    v6 += 10;
  v11 = *(unsigned int *)a2;
  v12 = 0LL;
  if ( (unsigned int)v11 > -1 - v6 )
    v12 = WfpReportSysErrorAsNtStatus(v11, "WfpUINT32Add", 3221225621LL);
  else
    v5 = v11 + v6;
  if ( v12 )
  {
    WfpReportError(v12, "WfpUINT32Add");
LABEL_18:
    WfpReportError(v12, "WfpAlepCopyByteBlob");
    return v12;
  }
  v13 = a1(512LL, v5, 1414556737LL, 0LL);
  v15 = (char *)v13;
  *(_QWORD *)(a5 + 8) = v13;
  if ( v13 )
  {
    if ( a4 )
    {
      *(_QWORD *)v13 = *(_QWORD *)L"host/";
      *(_WORD *)(v13 + 8) = aHost[4];
      v15 = (char *)(*(_QWORD *)(a5 + 8) + 10LL);
    }
    memmove(v15, a2[1], *(unsigned int *)a2);
    if ( a3 )
      *(_WORD *)&v15[*(unsigned int *)a2] = 0;
    *(_DWORD *)a5 = v5;
  }
  else
  {
    v12 = WfpReportSysErrorAsNtStatus(v14, "peerInfoAllocate", 3221225495LL);
  }
  if ( v12 )
    goto LABEL_18;
  return v12;
}
