/*
 * XREFs of ?DoTask@?$CComTaskThread@VCCscComTaskContext@@@@QEAAJPEAV?$CComTask@VCCscComTaskContext@@@@@Z @ 0x180186B20
 * Callers:
 *     ?Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z @ 0x180186688 (-Query@CCscPropHelper@@QEAAJPEBGPEAK1@Z.c)
 *     SHIsFileAvailableOffline @ 0x1802A3A10 (SHIsFileAvailableOffline.c)
 *     ?_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@PEAH@Z @ 0x1802D5C88 (-_QueryConnectionAndDisplayStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@.c)
 *     ?_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagOFFLINEFILES_OFFLINE_REASON@@@Z @ 0x1802D5DC0 (-_QueryConnectionStateFromItem@@YAJPEAUIShellItem@@PEAW4tagOFFLINEFILES_CONNECT_STATE@@PEAW4tagO.c)
 * Callees:
 *     ?_ReadyToAcceptCommands@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z @ 0x180186A94 (-_ReadyToAcceptCommands@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJH@Z.c)
 *     ?_DoCommand@?$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z @ 0x18029D8D0 (-_DoCommand@-$CComTaskThread@VCCscComTaskContext@@@@AEAAJW4COMMANDS@1@@Z.c)
 */

__int64 __fastcall CComTaskThread<CCscComTaskContext>::DoTask(__int64 a1, __int64 a2)
{
  int v4; // esi
  int v6; // eax

  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 100);
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a1 + 96) = GetCurrentThreadId();
  v4 = CComTaskThread<CCscComTaskContext>::_ReadyToAcceptCommands(a1, 1);
  if ( v4 >= 0 )
  {
    *(_QWORD *)(a1 + 48) = a2;
    v6 = CComTaskThread<CCscComTaskContext>::_DoCommand(a1, 0LL);
    *(_QWORD *)(a1 + 48) = 0LL;
    v4 = v6;
  }
  *(_DWORD *)(a1 + 96) = 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 8));
  *(_DWORD *)(a2 + 12) = 0;
  return (unsigned int)v4;
}
