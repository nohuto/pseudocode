/*
 * XREFs of ?_TryRegisterDeviceWithManagers@CEdgeUiDeviceManager@@AEAAXPEAX@Z @ 0x1800CCE50
 * Callers:
 *     ?_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ @ 0x1800CCF80 (-_RegisterAllDevices@CEdgeUiDeviceManager@@AEAAJXZ.c)
 *     ?OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z @ 0x18034B4A0 (-OnMessage@CEdgeUiDeviceManager@@UEAAJI_K_J@Z.c)
 * Callees:
 *     ?RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z @ 0x18006F500 (-RegisterWithDeviceIfApplicable@CEdgeUiManager@@UEAAJPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall CEdgeUiDeviceManager::_TryRegisterDeviceWithManagers(CEdgeUiDeviceManager *this, void *a2)
{
  unsigned __int64 v2; // rdi
  bool v3; // al
  unsigned __int64 i; // rbx
  CEdgeUiManager *v7; // rcx
  __int64 (__fastcall *v8)(CEdgeUiManager *, void *); // rax
  int v9; // eax

  v2 = *((_QWORD *)this + 13);
  v3 = 0;
  for ( i = 0LL; i < v2; ++i )
  {
    if ( v3 )
      break;
    v7 = *(CEdgeUiManager **)(*((_QWORD *)this + 12) + 8 * i);
    v8 = *(__int64 (__fastcall **)(CEdgeUiManager *, void *))(*(_QWORD *)v7 + 24LL);
    v9 = v8 == CEdgeUiManager::RegisterWithDeviceIfApplicable
       ? CEdgeUiManager::RegisterWithDeviceIfApplicable(v7, a2)
       : v8(v7, a2);
    v3 = v9 >= 0;
  }
}
