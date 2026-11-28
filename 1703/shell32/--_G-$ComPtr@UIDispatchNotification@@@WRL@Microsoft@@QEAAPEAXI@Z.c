/*
 * XREFs of ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844
 * Callers:
 *     ??1CPackageInformation@@EEAA@XZ @ 0x180011E50 (--1CPackageInformation@@EEAA@XZ.c)
 *     ?QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180111280 (-QueryContextMenu@CEncryptionContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAXXZ @ 0x180368658 (-RemoveAll@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@M.c)
 *     ?RemoveAt@?$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyLocalMem@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@VWeakRef@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@VWeakRef@WRL@Microsoft@@@@@@QEAAJ_K@Z @ 0x1803686AC (-RemoveAt@-$CTSimpleArray@VWeakRef@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicyLocalMem@VWeakRef@WRL@Mi.c)
 *     ?DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z @ 0x18038C3F0 (-DeleteApplicationTileInfoAt@CPackageInformation@@UEAAJK@Z.c)
 *     ??1CNotificationDispatcherBase@@MEAA@XZ @ 0x1804806E0 (--1CNotificationDispatcherBase@@MEAA@XZ.c)
 *     ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180480AE0 (-s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 *__fastcall Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(__int64 *a1)
{
  __int64 v2; // rcx

  v2 = *a1;
  if ( v2 )
  {
    *a1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return a1;
}
