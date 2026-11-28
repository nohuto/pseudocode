/*
 * XREFs of ?Release@CAutoPlayHandlerChooser@@QEAAKXZ @ 0x1801DCB40
 * Callers:
 *     ??_GCAutoPlayUI@@EEAAPEAXI@Z @ 0x1801D9A20 (--_GCAutoPlayUI@@EEAAPEAXI@Z.c)
 *     ?InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x1801D9ED0 (-InitDirectAutoPlay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z @ 0x1801D9FD0 (-InitNoContentAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@AEBU_GUID@@PEBGKH222@Z.c)
 *     ?InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x1801DA100 (-InitVolumeAutoplay@CAutoPlayUI@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@.c)
 *     ??1AutoPlayTile@@UEAA@XZ @ 0x1801DAD04 (--1AutoPlayTile@@UEAA@XZ.c)
 *     ?ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z @ 0x1801DCF4C (-ShowChooser@CAutoPlayHandlerChooser@@QEAAXH@Z.c)
 *     ?s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z @ 0x1801DEDE0 (-s_ShowToastThreadProc@CAutoPlayHandlerChooser@@CAKPEAX@Z.c)
 *     ?ThreadProc@CAutoplayDialog@@SAKPEAX@Z @ 0x1801E1E60 (-ThreadProc@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ?ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z @ 0x1801E1F30 (-ThreadProcNoContent@CAutoplayDialog@@SAKPEAX@Z.c)
 *     ??1CAutoplayUIData@@EEAA@XZ @ 0x1801E51A8 (--1CAutoplayUIData@@EEAA@XZ.c)
 *     ?SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z @ 0x1801E5538 (-SetUI@CAutoplayUIData@@QEAAJPEAVCAutoplayDialog@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CAutoPlayHandlerChooser::Release(CAutoPlayHandlerChooser *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)&this->_cRef);
  if ( !v1 && this )
    ((void (__fastcall *)(CAutoPlayHandlerChooser *, __int64))this->~CAutoPlayHandlerChooser)(this, 1LL);
  return v1;
}
