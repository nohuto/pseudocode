/*
 * XREFs of TlShimQueryNonTcpRedirectRecords @ 0x1C013B4DC
 * Callers:
 *     ProcessRedirectLayerForNonNativeTCP @ 0x1C013AAA8 (ProcessRedirectLayerForNonNativeTCP.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     AleRedirectRecordsDeserializeFromBuffer @ 0x1C01443AC (AleRedirectRecordsDeserializeFromBuffer.c)
 */

__int64 __fastcall TlShimQueryNonTcpRedirectRecords(unsigned __int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v3; // edi
  __int64 v4; // rbx
  _QWORD *v5; // rsi
  char v6; // bp
  int v8; // r15d
  __int64 v9; // rax
  _QWORD *v10; // r8
  __int64 v11; // rdx

  v3 = *(_DWORD *)(a2 + 24);
  v4 = 0LL;
  v5 = *(_QWORD **)(a2 + 16);
  v6 = 0;
  v8 = a1;
  if ( v3 >= 0x10 )
  {
    do
    {
      v9 = *v5;
      v10 = v5;
      if ( *v5 < 0x10uLL
        || (v11 = v9 - 16, a1 = (((v9 - 16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + 16) & 0xFFFFFFFFFFFFFFF8uLL, a1 < 0x10)
        || v3 < a1
        || (v5 = (_QWORD *)((char *)v5 + a1),
            v3 -= (((v11 + 7) & 0xFFFFFFF8) + 16) & 0xFFFFFFF8,
            *((_DWORD *)v10 + 2) != v8) )
      {
        v4 = WfpReportSysErrorAsNtStatus(a1, (int)"TlShimQueryNonTcpRedirectRecords", -1073741811);
        goto LABEL_11;
      }
      if ( *((_DWORD *)v10 + 3) == 60 )
      {
        v6 = 1;
        v4 = AleRedirectRecordsDeserializeFromBuffer(v10 + 2, v11, a3);
        if ( v4 )
          goto LABEL_12;
      }
    }
    while ( v3 >= 0x10 );
    if ( v6 )
      goto LABEL_11;
  }
  *a3 = 0LL;
LABEL_11:
  if ( v4 )
LABEL_12:
    WfpReportError(v4, (int)"TlShimQueryNonTcpRedirectRecords");
  return v4;
}
