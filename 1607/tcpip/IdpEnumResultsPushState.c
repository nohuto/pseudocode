/*
 * XREFs of IdpEnumResultsPushState @ 0x1C017AE34
 * Callers:
 *     IdpEnumStateEntries @ 0x1C017AF68 (IdpEnumStateEntries.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memset @ 0x1C00C6080 (memset.c)
 */

__int64 __fastcall IdpEnumResultsPushState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v7; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned __int64 v13; // rcx
  __int128 v14; // xmm0
  _OWORD v16[4]; // [rsp+20h] [rbp-48h] BYREF

  v7 = 0LL;
  memset(v16, 0, 0x38uLL);
  v10 = (unsigned int)*a4;
  if ( (unsigned int)(a3 - v10) >= 0x38 )
  {
    v11 = *(_OWORD *)(a1 + 24);
    *(_QWORD *)&v16[2] = *(_QWORD *)(a1 + 256);
    v12 = *(_OWORD *)(a1 + 40);
    *((_QWORD *)&v16[2] + 1) = *(_QWORD *)(a1 + 264);
    v16[0] = v11;
    v16[1] = v12;
    v13 = MEMORY[0xFFFFF78000000008] / 0x2710uLL - *(_QWORD *)(a1 + 224);
    *(_OWORD *)(v10 + a2) = v11;
    v14 = v16[2];
    *(_OWORD *)(v10 + a2 + 16) = v12;
    *a4 = v10 + 56;
    LODWORD(v16[3]) = v13 / 0x3E8;
    *(_QWORD *)&v12 = *(_QWORD *)&v16[3];
    *(_OWORD *)(v10 + a2 + 32) = v14;
    *(_QWORD *)(v10 + a2 + 48) = v12;
  }
  else
  {
    v7 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpEnumResultsPushState", -1073741789);
  }
  if ( v7 )
    WfpReportError(v7, (int)"IdpEnumResultsPushState");
  return v7;
}
