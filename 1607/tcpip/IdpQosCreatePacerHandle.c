/*
 * XREFs of IdpQosCreatePacerHandle @ 0x1C0216328
 * Callers:
 *     IdpQosCreateFlow @ 0x1C0216098 (IdpQosCreateFlow.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x1C00797DC (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportError @ 0x1C008368C (WfpReportError.c)
 *     memset @ 0x1C00C6080 (memset.c)
 *     WfpAllocFromNPagedLookasideList @ 0x1C0157810 (WfpAllocFromNPagedLookasideList.c)
 *     WfpFreeToNPagedLookAsideList @ 0x1C015786C (WfpFreeToNPagedLookAsideList.c)
 */

__int64 __fastcall IdpQosCreatePacerHandle(unsigned __int8 a1, int a2, __int64 a3)
{
  unsigned int v6; // r14d
  int v7; // esi
  unsigned int v8; // esi
  __int64 v9; // rbx
  _OWORD *v10; // rdx
  char *v11; // rax
  __int128 v12; // xmm1
  __int128 v13; // xmm0
  __int128 v14; // xmm1
  __int128 v15; // xmm0
  int QoSFlow; // eax
  __int64 v17; // rcx
  __int64 v19; // [rsp+30h] [rbp-49h]
  _OWORD v20[5]; // [rsp+60h] [rbp-19h] BYREF
  char *v21; // [rsp+F8h] [rbp+7Fh] BYREF

  v21 = 0LL;
  v6 = 80;
  memset(v20, 0, sizeof(v20));
  v7 = 80;
  v19 = 0LL;
  if ( !a2 )
    a2 = -1;
  if ( a2 != -1 )
    v7 = 92;
  v8 = v7 + 12;
  v9 = WfpAllocFromNPagedLookasideList(&gIdpQosPacerCreateLookaside, &v21);
  if ( !v9 )
  {
    v10 = v21;
    LODWORD(v20[0]) = a2;
    DWORD1(v20[0]) = a2;
    DWORD2(v20[0]) = a2;
    v11 = v21 + 80;
    *(_QWORD *)((char *)&v20[1] + 4) = 0xFFFFFFFF00000001uLL;
    HIDWORD(v20[1]) = -1;
    v12 = v20[1];
    *((_QWORD *)&v20[4] + 1) = v21 + 80;
    LODWORD(v20[4]) = v8 - 80;
    *(_OWORD *)v21 = v20[0];
    v13 = v20[2];
    v10[1] = v12;
    v14 = v20[3];
    v10[2] = v13;
    v15 = v20[4];
    v10[3] = v14;
    v10[4] = v15;
    if ( a2 != -1 )
    {
      v19 = 0xC000007D2LL;
      v6 = 92;
      *(_QWORD *)v11 = 0xC000007D2LL;
      *((_DWORD *)v11 + 2) = 2;
    }
    if ( a1 == 0xFF )
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00001389LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = 3;
      QoSFlow = NetioCreateQoSFlow(
                  a3,
                  0LL,
                  3LL,
                  0LL,
                  v10,
                  v8,
                  v19,
                  0,
                  0xC00001389LL,
                  0,
                  0LL,
                  0,
                  *(_QWORD *)&v20[0],
                  *((_QWORD *)&v20[0] + 1));
    }
    else
    {
      *(_QWORD *)((char *)v10 + v6) = 0xC00000FA1LL;
      *(_DWORD *)((char *)v10 + v6 + 8) = a1;
      QoSFlow = NetioCreateQoSFlow(
                  a3,
                  0LL,
                  3LL,
                  0LL,
                  v10,
                  v8,
                  v19,
                  0,
                  0LL,
                  0,
                  0xC00000FA1LL,
                  0,
                  *(_QWORD *)&v20[0],
                  *((_QWORD *)&v20[0] + 1));
    }
    if ( QoSFlow )
      v9 = WfpReportSysErrorAsNtStatus(v17, (int)"NetioCreateQoSFlow", QoSFlow);
  }
  WfpFreeToNPagedLookAsideList(&gIdpQosPacerCreateLookaside, (PVOID *)&v21);
  if ( v9 )
    WfpReportError(v9, (int)"IdpQosCreatePacerHandle");
  return v9;
}
