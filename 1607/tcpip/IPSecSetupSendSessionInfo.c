/*
 * XREFs of IPSecSetupSendSessionInfo @ 0x1C020CA90
 * Callers:
 *     IPSecNlSendTunnelDatagram @ 0x1C020C408 (IPSecNlSendTunnelDatagram.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C00C5D10 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpReportAppErrorAsNtStatus @ 0x1C0157724 (WfpReportAppErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1C015772C (WfpReportErrorIPSec.c)
 *     IPSecGetMaxPacketLengthFromNBL @ 0x1C0209A08 (IPSecGetMaxPacketLengthFromNBL.c)
 */

__int64 __fastcall IPSecSetupSendSessionInfo(
        int a1,
        _QWORD *a2,
        int a3,
        __int64 a4,
        __int64 a5,
        _QWORD *a6,
        _QWORD *a7)
{
  _QWORD *v7; // rsi
  _QWORD *v10; // rcx
  __int64 v13; // rbx
  int v14; // eax
  __int64 v15; // rcx
  int v16; // r8d
  _QWORD *v17; // rdi
  int v18; // r8d
  __int64 v19; // rax

  v7 = a6;
  v10 = a6;
  v13 = 0LL;
  *a6 = 0LL;
  v10[1] = 0LL;
  *v10 = *a2;
  v14 = (*(__int64 (__fastcall **)(_QWORD *))(a2[1] + 272LL))(v10);
  if ( v14 < 0 )
    goto LABEL_11;
  if ( !v7[1] )
  {
    v16 = -1073741823;
    goto LABEL_12;
  }
  if ( (v17 = a7,
        memset(a7, 0, 0x98uLL),
        v18 = 1,
        v17[6] = v7[1],
        *((_DWORD *)v17 + 14) = a1,
        *v17 = *a2,
        *((_DWORD *)v17 + 6) = 1,
        a1)
    && (unsigned int)IPSecGetMaxPacketLengthFromNBL(a5) <= 0x500
    || !a3
    || (*(_DWORD *)(a4 + 464) & 0x200) != 0 )
  {
    LODWORD(a6) = 0;
  }
  else
  {
    LODWORD(a6) = v18;
  }
  *((_DWORD *)v17 + 15) = 14;
  v17[8] = &a6;
  *((_DWORD *)v17 + 18) = 4;
  v14 = (*(__int64 (__fastcall **)(_QWORD *))(a2[1] + 288LL))(v17);
  if ( v14 < 0 )
  {
LABEL_11:
    v16 = v14;
LABEL_12:
    v19 = WfpReportAppErrorAsNtStatus(v15, (int)"IPSecSetupSendSessionInfo", v16);
    v13 = v19;
    if ( v19 )
      WfpReportErrorIPSec(v19, (int)"IPSecSetupSendSessionInfo");
  }
  return v13;
}
