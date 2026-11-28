/*
 * XREFs of ?Release@CItemSidMapping@@QEAAKXZ @ 0x18031F334
 * Callers:
 *     ?CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z @ 0x18031B6E8 (-CItemSidMapping_CreateInstance@@YAJPEAUIShellItem@@PEAPEAVCItemSidMapping@@@Z.c)
 *     ?Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z @ 0x18031ECC0 (-Publish@CWSDPublisher@@UEAAJPEAUIShellItemArray@@@Z.c)
 *     ?_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV?$CSimplePointerArrayRelease@VCItemSidMapping@@@@@Z @ 0x1803220B0 (-_PopulateSids@CWSDPublisher@@AEAAJPEAUIObjectArray@@IPEAUIShellItemArray@@KPEAV-$CSimplePointer.c)
 * Callees:
 *     ??_GCItemSidMapping@@AEAAPEAXI@Z @ 0x18031AF94 (--_GCItemSidMapping@@AEAAPEAXI@Z.c)
 */

__int64 __fastcall CItemSidMapping::Release(CItemSidMapping *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this);
  if ( !v1 && this )
    CItemSidMapping::`scalar deleting destructor'(this);
  return v1;
}
