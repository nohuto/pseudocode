/*
 * XREFs of ?GetFromHandle@CImmersiveMonitorManager@@EEAAJPEAUHMONITOR__@@PEAPEAUIImmersiveMonitor@@@Z @ 0x180074D30
 * Callers:
 *     ?SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z @ 0x18005ADE0 (-SnapWindow@CShellSnapComponent@@UEAAJPEAUHWND__@@PEBUtagRECT@@K@Z.c)
 *     ?_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z @ 0x1800EBED8 (-_GetMonitorFromPoint@CDesktopPositioner@@AEAAJPEBUtagPOINT@@PEAPEAUIImmersiveMonitor@@@Z.c)
 * Callees:
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImmersiveMonitorManager::GetFromHandle(
        CImmersiveMonitorManager *this,
        HMONITOR a2,
        struct IImmersiveMonitor **a3)
{
  struct _DPA *v6; // rcx
  unsigned int v7; // ebx
  __int64 pData; // [rsp+20h] [rbp-28h] BYREF
  int v10; // [rsp+28h] [rbp-20h]
  HMONITOR v11; // [rsp+30h] [rbp-18h]

  *a3 = 0LL;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *((_BYTE *)this + 256) )
  {
    *a3 = 0LL;
    v6 = (struct _DPA *)*((_QWORD *)this + 15);
    pData = 0LL;
    v10 = 0;
    v11 = a2;
    DPA_EnumCallback(v6, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
    if ( pData )
      v7 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IImmersiveMonitor **))(pData + 16))(
             *(_QWORD *)(pData + 16),
             &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
             a3);
    else
      v7 = -2147023728;
  }
  else
  {
    v7 = -2147019873;
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return v7;
}
