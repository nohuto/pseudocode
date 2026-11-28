/*
 * XREFs of ?GetNextImmersiveMonitor@CImmersiveMonitorManager@@EEAAJW4IMMERSIVE_MONITOR_MOVE_DIRECTION@@PEAUIImmersiveMonitor@@PEAPEAU3@@Z @ 0x1800347D0
 * Callers:
 *     ?HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z @ 0x18005B4B0 (-HandleHotkey@HotkeyHandler@@UEAAJIIW4ARRANGEMENT_HOTKEY_DISAMBIGUATION@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@Z @ 0x1800348C8 (-_FindImmersiveMonitor@CImmersiveMonitorManager@@AEAAJW4FindMonitorHow@1@QEAXAEBU_GUID@@PEAPEAX@.c)
 *     DPA_EnumCallback @ 0x1801708B0 (DPA_EnumCallback.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     DPA_GetPtrIndex @ 0x180580BE0 (DPA_GetPtrIndex.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CImmersiveMonitorManager::GetNextImmersiveMonitor(
        __int64 a1,
        int a2,
        __int64 (__fastcall ***a3)(_QWORD, GUID *, __int64 *),
        _QWORD *a4)
{
  int v8; // edi
  int PtrIndex; // eax
  signed int v11; // edx
  __int64 v12[2]; // [rsp+30h] [rbp-30h] BYREF
  const void *pData; // [rsp+40h] [rbp-20h] BYREF
  int v14; // [rsp+48h] [rbp-18h]
  char *v15; // [rsp+50h] [rbp-10h]
  char v16; // [rsp+90h] [rbp+30h] BYREF
  int v17; // [rsp+A8h] [rbp+48h] BYREF

  v12[1] = -2LL;
  *a4 = 0LL;
  v8 = -2147019873;
  AcquireSRWLockExclusive(&SRWLock);
  if ( *(_DWORD *)(a1 + 260) > 1u )
  {
    v12[0] = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
    v8 = (**a3)(a3, &GUID_7397c996_8f31_4b00_a08b_35cf04ceabb1, v12);
    if ( v8 >= 0 )
    {
      v8 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v12[0] + 120LL))(v12[0], &v16);
      if ( v8 >= 0 )
      {
        pData = 0LL;
        v14 = 1;
        v15 = &v16;
        DPA_EnumCallback(*(HDPA *)(a1 + 120), CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
        PtrIndex = g_pfn_DPA_GetPtrIndex(*(HDPA *)(a1 + 120), pData);
        if ( a2 == 1 )
        {
          v11 = (unsigned int)(PtrIndex + 1) % *(_DWORD *)(a1 + 260);
        }
        else if ( PtrIndex <= 0 )
        {
          v11 = *(_DWORD *)(a1 + 260) - 1;
        }
        else
        {
          v11 = PtrIndex - 1;
        }
        v17 = *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 120) + 8LL) + 8LL * v11) + 8LL);
        CImmersiveMonitorManager::_FindImmersiveMonitor(
          a1 - 80,
          1LL,
          &v17,
          &GUID_880b26f8_9197_43d0_8045_8702d0d72000,
          a4);
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v12);
  }
  ReleaseSRWLockExclusive(&SRWLock);
  return (unsigned int)v8;
}
