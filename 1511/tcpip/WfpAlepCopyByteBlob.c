/*
 * XREFs of WfpAlepCopyByteBlob @ 0x1C0005468
 * Callers:
 *     WfpAleCopyPeerTargetName @ 0x1C0005388 (WfpAleCopyPeerTargetName.c)
 * Callees:
 *     WfpUINT32Add @ 0x1C0005558 (WfpUINT32Add.c)
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     _guard_dispatch_icall_nop @ 0x1C00BCF80 (_guard_dispatch_icall_nop.c)
 *     memmove @ 0x1C00BCFC0 (memmove.c)
 */

__int64 __fastcall WfpAlepCopyByteBlob(
        __int64 (__fastcall *a1)(__int64, _QWORD, __int64, _QWORD),
        const void **a2,
        char a3,
        char a4,
        __int64 a5)
{
  __int64 v6; // rdx
  __int64 v10; // rbx
  unsigned int v11; // r12d
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // r14
  char *v15; // rdi
  unsigned int v17; // [rsp+70h] [rbp+18h] BYREF

  v17 = 0;
  v6 = 0LL;
  if ( a3 )
    v6 = 2LL;
  if ( a4 )
    v6 = (unsigned int)(v6 + 10);
  v10 = WfpUINT32Add(*(unsigned int *)a2, v6, &v17);
  if ( v10 )
    goto LABEL_15;
  v11 = v17;
  v12 = a1(512LL, v17, 1414556737LL, 0LL);
  v14 = a5;
  v15 = (char *)v12;
  *(_QWORD *)(a5 + 8) = v12;
  if ( v12 )
  {
    if ( a4 )
    {
      *(_QWORD *)v12 = *(_QWORD *)L"host/";
      *(_WORD *)(v12 + 8) = aHost[4];
      v15 = (char *)(*(_QWORD *)(v14 + 8) + 10LL);
    }
    memmove(v15, a2[1], *(unsigned int *)a2);
    if ( a3 )
      *(_WORD *)&v15[*(unsigned int *)a2] = 0;
    *(_DWORD *)v14 = v11;
  }
  else
  {
    v10 = WfpReportSysErrorAsNtStatus(v13, "peerInfoAllocate", 3221225495LL);
  }
  if ( v10 )
LABEL_15:
    WfpReportError(v10, "WfpAlepCopyByteBlob");
  return v10;
}
