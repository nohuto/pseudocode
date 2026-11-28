/*
 * XREFs of ReadUsb2CfgFlag @ 0x1C0009060
 * Callers:
 *     USBPORT_FlushRhCallbacks @ 0x1C0008EA4 (USBPORT_FlushRhCallbacks.c)
 *     ReadUsb2CfgFlag @ 0x1C0009060 (ReadUsb2CfgFlag.c)
 * Callees:
 *     MPf_ReadCfgFlag @ 0x1C0009010 (MPf_ReadCfgFlag.c)
 *     ReadUsb2CfgFlag @ 0x1C0009060 (ReadUsb2CfgFlag.c)
 *     USBPORT_RefRootHubPdo @ 0x1C000AFE4 (USBPORT_RefRootHubPdo.c)
 *     USBPORT_DerefRootHubPdo @ 0x1C000D03C (USBPORT_DerefRootHubPdo.c)
 *     USBPORT_AssertSig @ 0x1C0010600 (USBPORT_AssertSig.c)
 *     USBPORT_FindUSB2Controller @ 0x1C003C688 (USBPORT_FindUSB2Controller.c)
 */

__int64 __fastcall ReadUsb2CfgFlag(__int64 a1)
{
  __int64 v1; // rdx
  unsigned int CfgFlag; // esi
  __int64 v4; // rcx
  ULONG_PTR v5; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // rdx
  __int64 v13; // rax
  __int64 v14; // rdi
  ULONG_PTR v15; // rbp
  __int64 v16; // rcx
  __int64 v17; // rdx
  __int64 v19; // rdx
  __int64 v20; // rcx
  void *USB2Controller; // rdi
  __int64 v22; // rax
  __int64 v23; // rdx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  KIRQL NewIrql; // [rsp+30h] [rbp+8h]

  v1 = *(_QWORD *)(a1 + 64);
  CfgFlag = 0;
  if ( *(_QWORD *)(v1 + 40) )
  {
    v4 = *(_QWORD *)(v1 + 40)
       + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v1 + 24)) & *(_DWORD *)(v1 + 32));
    *(_DWORD *)v4 = 826688370;
    *(_QWORD *)(v4 + 8) = 0LL;
    *(_QWORD *)(v4 + 16) = 0LL;
    *(_QWORD *)(v4 + 24) = a1;
  }
  v5 = *(_QWORD *)(a1 + 64);
  USBPORT_AssertSig(v5);
  if ( (*(_DWORD *)(v5 + 1320) & 0x10) != 0 )
  {
    v6 = *(_QWORD *)(a1 + 64);
    v7 = *(int *)(v5 + 64);
    if ( *(_QWORD *)(v6 + 40) )
    {
      v8 = *(_QWORD *)(v6 + 40)
         + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v6 + 24)) & *(_DWORD *)(v6 + 32));
      *(_DWORD *)v8 = 843465586;
      *(_QWORD *)(v8 + 8) = 0LL;
      *(_QWORD *)(v8 + 16) = v7;
      *(_QWORD *)(v8 + 24) = a1;
    }
    if ( (_DWORD)v7 == 1 )
    {
      v9 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v9 + 40) )
      {
        v10 = *(_QWORD *)(v9 + 40)
            + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v9 + 24)) & *(_DWORD *)(v9 + 32));
        *(_DWORD *)v10 = 860242802;
        *(_QWORD *)(v10 + 8) = 0LL;
        *(_QWORD *)(v10 + 16) = 0LL;
        *(_QWORD *)(v10 + 24) = a1;
      }
      NewIrql = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v5 + 2336));
      if ( (*(_DWORD *)(v5 + 1332) & 2) == 0 )
        CfgFlag = MPf_ReadCfgFlag(v5);
      KeReleaseSpinLock((PKSPIN_LOCK)(v5 + 2336), NewIrql);
      v11 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v11 + 40) )
      {
        v12 = *(_QWORD *)(v11 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v11 + 24)) & *(_DWORD *)(v11 + 32));
        *(_DWORD *)v12 = 877020018;
        *(_QWORD *)(v12 + 8) = CfgFlag;
        *(_QWORD *)(v12 + 16) = 0LL;
        *(_QWORD *)(v12 + 24) = a1;
      }
      v13 = USBPORT_RefRootHubPdo(a1, 8LL);
      v14 = v13;
      if ( CfgFlag )
      {
        if ( v13 )
        {
          v15 = *(_QWORD *)(v13 + 64);
          USBPORT_AssertSig(v15);
          v16 = *(_QWORD *)(a1 + 64);
          if ( *(_QWORD *)(v16 + 40) )
          {
            v17 = *(_QWORD *)(v16 + 40)
                + 32LL
                * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v16 + 24)) & *(_DWORD *)(v16 + 32));
            *(_DWORD *)v17 = 893797234;
            *(_QWORD *)(v17 + 8) = CfgFlag;
            *(_QWORD *)(v17 + 16) = v14;
            *(_QWORD *)(v17 + 24) = a1;
          }
          USBPORT_DerefRootHubPdo(a1, v14, 8LL);
          return *(unsigned int *)(v15 + 1112);
        }
      }
      else if ( v13 )
      {
        USBPORT_DerefRootHubPdo(a1, v13, 8LL);
      }
      v19 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v19 + 40) )
      {
        v20 = *(_QWORD *)(v19 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v19 + 24)) & *(_DWORD *)(v19 + 32));
        *(_DWORD *)v20 = 910574450;
        *(_QWORD *)(v20 + 8) = CfgFlag;
        *(_QWORD *)(v20 + 16) = 0LL;
        *(_QWORD *)(v20 + 24) = a1;
      }
      CfgFlag = 0;
    }
  }
  else if ( (*(_DWORD *)(v5 + 1328) & 0x100) != 0 )
  {
    USB2Controller = (void *)USBPORT_FindUSB2Controller(a1);
    v22 = *(_QWORD *)(a1 + 64);
    if ( *(_QWORD *)(v22 + 40) )
    {
      v23 = *(_QWORD *)(v22 + 40)
          + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v22 + 24)) & *(_DWORD *)(v22 + 32));
      *(_DWORD *)v23 = 927351666;
      *(_QWORD *)(v23 + 8) = 0LL;
      *(_QWORD *)(v23 + 16) = 0LL;
      *(_QWORD *)(v23 + 24) = USB2Controller;
    }
    if ( USB2Controller )
    {
      v24 = *(_QWORD *)(a1 + 64);
      if ( *(_QWORD *)(v24 + 40) )
      {
        v25 = *(_QWORD *)(v24 + 40)
            + 32LL
            * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v24 + 24)) & *(_DWORD *)(v24 + 32));
        *(_DWORD *)v25 = 1866875762;
        *(_QWORD *)(v25 + 8) = 0LL;
        *(_QWORD *)(v25 + 16) = USB2Controller;
        *(_QWORD *)(v25 + 24) = a1;
      }
      CfgFlag = ReadUsb2CfgFlag(USB2Controller);
      ObfDereferenceObject(USB2Controller);
    }
  }
  v26 = *(_QWORD *)(a1 + 64);
  if ( *(_QWORD *)(v26 + 40) )
  {
    v27 = *(_QWORD *)(v26 + 40)
        + 32LL * ((unsigned int)_InterlockedDecrement((volatile signed __int32 *)(v26 + 24)) & *(_DWORD *)(v26 + 32));
    *(_DWORD *)v27 = 2017870706;
    *(_QWORD *)(v27 + 8) = CfgFlag;
    *(_QWORD *)(v27 + 16) = 0LL;
    *(_QWORD *)(v27 + 24) = a1;
  }
  return CfgFlag;
}
