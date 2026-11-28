/*
 * XREFs of ?Step@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ @ 0x180220338
 * Callers:
 *     ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800FF1EC (-_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z.c)
 *     ?_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z @ 0x1801025A4 (-_InsertInterruptSource@CChangeNotify@@AEAAJPEAUIChangeNotifySource@@PEAUIShellItem@@H@Z.c)
 *     ??1CChangeNotify@@QEAA@XZ @ 0x1802865A0 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CLinkedWalk<IChangeNotifySource *>::Step(__int64 a1)
{
  _QWORD *v1; // rax
  unsigned int v2; // r8d
  _QWORD *v4; // rcx

  v1 = *(_QWORD **)(a1 + 8);
  v2 = 0;
  if ( v1 )
  {
    *(_QWORD *)(a1 + 8) = *v1;
  }
  else
  {
    v4 = *(_QWORD **)a1;
    if ( v4 )
      *(_QWORD *)(a1 + 8) = *v4;
  }
  LOBYTE(v2) = *(_QWORD *)(a1 + 8) != 0LL;
  return v2;
}
