/*
 * XREFs of ?InitThread@CDUIResourceManager@@QEAAJIW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x180051A60
 * Callers:
 *     ??0CDetailsContainer@@QEAA@XZ @ 0x180050B84 (--0CDetailsContainer@@QEAA@XZ.c)
 *     ?_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z @ 0x18011AE84 (-_Initialize@CStatusBarModuleInner@@AEAAJPEAPEAVElement@DirectUI@@@Z.c)
 *     ??0CStatusBarModuleInner@@QEAA@XZ @ 0x18011B41C (--0CStatusBarModuleInner@@QEAA@XZ.c)
 *     ??0?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@QEAA@IW4DUI_RESOURCE_MANAGER_INIT_FLAGS@@@Z @ 0x18015FD80 (--0-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@.c)
 *     ?_EnsureInitializedDUI@?$CThreadAffineObjectWithDUIResource@$1?g_resmgrOperationStatusMgrDUI@@3VCDUIResourceManager@@A@@IEAAJXZ @ 0x18015FDC4 (-_EnsureInitializedDUI@-$CThreadAffineObjectWithDUIResource@$1-g_resmgrOperationStatusMgrDUI@@3V.c)
 *     ??0IndividualConflictsDialogHWNDElement@@QEAA@XZ @ 0x18046F0B8 (--0IndividualConflictsDialogHWNDElement@@QEAA@XZ.c)
 *     ?_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUIConflictDialogData@@PEAUIConflictInterruptFilter@@PEAVCollectedConflictTelemetry@@@Z @ 0x180474E7C (-_Initialize@IndividualConflictsDialogHWNDElement@@AEAAJW4OPERATION_TYPE@@PEAUIShellItem@@1PEAUI.c)
 * Callees:
 *     ?_RegisterElements@CDUIResourceManager@@AEAAJXZ @ 0x180051970 (-_RegisterElements@CDUIResourceManager@@AEAAJXZ.c)
 *     ?_InitParserForThread@CDUIResourceManager@@AEAAJXZ @ 0x180051B58 (-_InitParserForThread@CDUIResourceManager@@AEAAJXZ.c)
 *     ?SHKeepDUIInitializedForThread@@YAJI@Z @ 0x180051C1C (-SHKeepDUIInitializedForThread@@YAJI@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x18015FFB8 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

__int64 __fastcall CDUIResourceManager::InitThread(__int64 a1, unsigned int a2)
{
  __int64 v4; // r8
  int inited; // edi
  DWORD v7; // eax
  unsigned int v8; // edx

  AcquireSRWLockExclusive((PSRWLOCK)a1);
  if ( *(_DWORD *)(a1 + 12) )
    goto LABEL_2;
  LOBYTE(v4) = 1;
  inited = InitProcessPriv(14LL, &_ImageBase, v4);
  if ( inited < 0 )
    goto LABEL_7;
  inited = CDUIResourceManager::_RegisterElements((CDUIResourceManager *)a1);
  if ( inited < 0 )
  {
LABEL_12:
    UnInitProcessPriv(&_ImageBase);
    goto LABEL_7;
  }
  v7 = TlsAlloc();
  *(_DWORD *)(a1 + 16) = v7;
  if ( v7 == -1 )
  {
    inited = -2147467259;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, *(_DWORD *)(a1 + 56));
    goto LABEL_12;
  }
LABEL_2:
  inited = InitThread(a2);
  if ( inited < 0 )
    goto LABEL_21;
  inited = CDUIResourceManager::_InitParserForThread((CDUIResourceManager *)a1);
  if ( inited < 0 )
    UnInitThread();
  else
    ++*(_DWORD *)(a1 + 12);
  if ( inited < 0 )
  {
LABEL_21:
    if ( !*(_DWORD *)(a1 + 12) )
    {
      TlsFree(*(_DWORD *)(a1 + 16));
      v8 = *(_DWORD *)(a1 + 56);
      *(_DWORD *)(a1 + 16) = -1;
      CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)a1, v8);
      UnInitProcessPriv(&_ImageBase);
    }
  }
  else
  {
    SHKeepDUIInitializedForThread(a2);
  }
LABEL_7:
  ReleaseSRWLockExclusive((PSRWLOCK)a1);
  return (unsigned int)inited;
}
