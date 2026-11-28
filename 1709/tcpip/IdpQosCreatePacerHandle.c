/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C023EF70
 * Callers:
 *     IdpQosCreateFlow @ 0x1C023EC78 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00641D4 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008FD54 (WfpReportError.c)
 *     memset @ 0x1C00BC240 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0164AC8 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C0164B3C (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  unsigned int v6; // esi
  int v7; // eax
  int v8; // edi
  unsigned int v9; // r15d
  __int64 v10; // rbx
  _OWORD *v11; // rdx
  char *v12; // rax
  __int128 v13; // xmm1
  __int128 v14; // xmm0
  __int128 v15; // xmm1
  __int128 v16; // xmm0
  int QoSFlow; // eax
  __int64 v18; // rcx
  _OWORD v20[5]; // [rsp+68h] [rbp-19h] BYREF
  char *v21; // [rsp+100h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v6 = 80;
  memset(v20, 0, sizeof(v20));
  v7 = 92;
  v8 = -1;
  if ( a2 )
    v8 = a2;
  if ( v8 == -1 )
    v7 = 80;
  v9 = v7 + 12;
  v10 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v21);
  if ( !v10 )
  {
    v11 = v21;
    LODWORD(v20[0]) = v8;
    DWORD1(v20[0]) = v8;
    DWORD2(v20[0]) = v8;
    v12 = v21 + 80;
    *(_QWORD *)((char *)&v20[1] + 4) = 0xFFFFFFFF00000001uLL;
    HIDWORD(v20[1]) = -1;
    v13 = v20[1];
    *((_QWORD *)&v20[4] + 1) = v21 + 80;
    LODWORD(v20[4]) = v9 - 80;
    *(_OWORD *)v21 = v20[0];
    v14 = v20[2];
    v11[1] = v13;
    v15 = v20[3];
    v11[2] = v14;
    v16 = v20[4];
    v11[3] = v15;
    v11[4] = v16;
    if ( v8 != -1 )
    {
      v6 = 92;
      *(_QWORD *)v12 = 0xC000007D2LL;
      *((_DWORD *)v12 + 2) = 2;
    }
    if ( a1 == 0xFF )
    {
      *(_QWORD *)((char *)v11 + v6) = 0xC00001389LL;
      *(_DWORD *)((char *)v11 + v6 + 8) = 3;
    }
    else
    {
      *(_QWORD *)((char *)v11 + v6) = 0xC00000FA1LL;
      *(_DWORD *)((char *)v11 + v6 + 8) = a1;
    }
    QoSFlow = NetioCreateQoSFlow(a3, 0LL, 3LL, 0LL, v11, v9);
    if ( QoSFlow )
      v10 = WfpReportSysErrorAsNtStatus(v18, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v21);
  if ( v10 )
    WfpReportError(v10, (int)"IdpQosCreatePacerHandle");
  return v10;
}
