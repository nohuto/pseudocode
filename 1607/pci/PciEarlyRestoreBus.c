/*
 * XREFs of PciEarlyRestoreBus @ 0x1C000E310
 * Callers:
 *     PciEarlyRestoreBus @ 0x1C000E310 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreResourcesInternal @ 0x1C000E5E4 (PciEarlyRestoreResourcesInternal.c)
 * Callees:
 *     PciWriteDeviceConfig @ 0x1C0005CB0 (PciWriteDeviceConfig.c)
 *     PciReadDeviceConfig @ 0x1C0005D30 (PciReadDeviceConfig.c)
 *     PciEarlyRestoreBus @ 0x1C000E310 (PciEarlyRestoreBus.c)
 *     PciEarlyRestoreDevice @ 0x1C000E440 (PciEarlyRestoreDevice.c)
 *     PciEarlyRestoreExecuteRestore @ 0x1C000E55C (PciEarlyRestoreExecuteRestore.c)
 */

__int64 __fastcall PciEarlyRestoreBus(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 v3; // rdi
  char v4; // bp
  _QWORD *v7; // rdi
  unsigned __int8 v8; // al
  unsigned int v9; // r8d
  __int64 i; // rbx
  __int64 result; // rax
  char v12; // [rsp+30h] [rbp+8h] BYREF
  int v13; // [rsp+34h] [rbp+Ch] BYREF

  v3 = *(_QWORD *)(a1 + 80);
  v4 = a3;
  if ( v3 )
  {
    v7 = *(_QWORD **)(v3 + 72);
    if ( v7 )
    {
      do
      {
        if ( v7[29] == *(_QWORD *)(a1 + 64) )
          break;
        v7 = (_QWORD *)v7[8];
      }
      while ( v7 );
      if ( v7 )
      {
        v8 = *(_BYTE *)(a1 + 47);
        if ( v8 && (PciReadDeviceConfig(a1, &v12, v8, 8u), (v13 & 3) != 0) )
        {
          if ( ((a2 & 1) == 0 || (*(_BYTE *)(a1 + 1432) & 4) == 0)
            && ((a2 & 2) == 0 || !*(_DWORD *)(a1 + 16))
            && ((a2 & 4) == 0 || !*(_DWORD *)(a1 + 20)) )
          {
            return 0LL;
          }
          v9 = *(unsigned __int8 *)(a1 + 47) + 4;
          LOWORD(v13) = v13 & 0xFFFC;
          PciWriteDeviceConfig(a1, (__int64)&v13, v9, 2);
          KeStallExecutionProcessor(0x2710u);
        }
        else if ( !v4 )
        {
          goto LABEL_17;
        }
        PciEarlyRestoreExecuteRestore(a1);
LABEL_17:
        for ( i = v7[13]; i; i = *(_QWORD *)(i + 88) )
        {
          LOBYTE(a3) = v4;
          if ( *(_BYTE *)(i + 44) )
            result = PciEarlyRestoreBus(i, a2, a3);
          else
            result = PciEarlyRestoreDevice(i, a2, a3);
          if ( (_DWORD)result )
            return result;
        }
        return 0LL;
      }
    }
  }
  return 3221225473LL;
}
