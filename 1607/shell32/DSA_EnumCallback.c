/*
 * XREFs of DSA_EnumCallback @ 0x18005AEE0
 * Callers:
 *     ?ClearSelection@CSelectionManager@@QEAAXXZ @ 0x18007C680 (-ClearSelection@CSelectionManager@@QEAAXXZ.c)
 *     ?_ClearDelaySelectedItems@CDefView@@AEAAXXZ @ 0x180159360 (-_ClearDelaySelectedItems@CDefView@@AEAAXXZ.c)
 *     ?Flush@FileSystemInterruptSource@@UEAAJXZ @ 0x1802EA340 (-Flush@FileSystemInterruptSource@@UEAAJXZ.c)
 *     ?DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z @ 0x1803BD980 (-DeleteItem@CItemStore@@UEAAJPEBUtagITEMKEY@@@Z.c)
 *     ?Save@CPinList@@QEAAJPEAVCPinnedList@@@Z @ 0x18047A1D0 (-Save@CPinList@@QEAAJPEAVCPinnedList@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __stdcall DSA_EnumCallback(HDSA hdsa, PFNDAENUMCALLBACK pfnCB, void *pData)
{
  int i; // ebx
  PVOID ItemPtr; // rax

  if ( hdsa )
  {
    if ( pfnCB )
    {
      for ( i = 0; i < *(_DWORD *)hdsa; ++i )
      {
        ItemPtr = DSA_GetItemPtr(hdsa, i);
        if ( !((unsigned int (__fastcall *)(PVOID, void *))pfnCB)(ItemPtr, pData) )
          break;
      }
    }
  }
}
