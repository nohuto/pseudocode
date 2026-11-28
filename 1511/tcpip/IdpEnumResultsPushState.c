/*
 * XREFs of IdpEnumResultsPushState @ 0x1C016DFF0
 * Callers:
 *     IdpEnumStateEntries @ 0x1C016E120 (IdpEnumStateEntries.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C0052AA0 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C0054840 (WfpReportError.c)
 *     memset @ 0x1C00BD300 (memset.c)
 */

__int64 __fastcall IdpEnumResultsPushState(__int64 a1, __int64 a2, int a3, _DWORD *a4)
{
  __int64 v4; // rdi
  __int64 v9; // rcx
  __int64 v10; // r8
  __int128 v11; // xmm0
  __int128 v12; // xmm1
  unsigned __int64 v13; // rcx
  __int128 v14; // xmm0
  _OWORD v16[4]; // [rsp+20h] [rbp-40h] BYREF

  v4 = 0LL;
  memset((char *)v16 + 1, 0, 0x37uLL);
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
    v4 = WfpReportSysErrorAsNtStatus(v9, (int)"IdpEnumResultsPushState", -1073741789);
  }
  if ( v4 )
    WfpReportError(v4, (int)"IdpEnumResultsPushState");
  return v4;
}
