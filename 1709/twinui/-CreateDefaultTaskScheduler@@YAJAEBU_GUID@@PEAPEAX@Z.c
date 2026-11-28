/*
 * XREFs of ?CreateDefaultTaskScheduler@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x18036907C
 * Callers:
 *     ?QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x18036B4D0 (-QueryService@CPickerController@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateDefaultTaskScheduler(IShellTaskScheduler *ppv, void **riid)
{
  HRESULT Instance; // ebx
  IShellTaskScheduler *pts; // [rsp+40h] [rbp+8h] BYREF
  IShellTaskSchedulerSettings *pstss; // [rsp+48h] [rbp+10h] BYREF

  pts = ppv;
  *riid = 0LL;
  Instance = SHCoCreateInstance(
               0LL,
               &CLSID_ShellTaskScheduler,
               0LL,
               &GUID_a8272e00_a569_40d2_9dac_b7756fa092c4,
               (void **)&pstss);
  if ( Instance >= 0 )
  {
    Instance = pstss->SetWorkerThreadCountMax(pstss, 5);
    if ( Instance >= 0 )
    {
      Instance = pstss->QueryInterface(pstss, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, (void **)&pts);
      if ( Instance >= 0 )
      {
        pts->Status(pts, 1u, 60000u);
        Instance = pts->QueryInterface(pts, &GUID_6ccb7be0_6807_11d0_b810_00c04fd706ec, riid);
        pts->Release(pts);
      }
    }
    pstss->Release(pstss);
  }
  return (unsigned int)Instance;
}
