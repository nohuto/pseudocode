/*
 * XREFs of ?UnregisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAXXZ @ 0x180091380
 * Callers:
 *     ?RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z @ 0x1800940BC (-RegisterHotkeysCurrentThread@BroadcastDVRComponent@@AEAAJ_N0@Z.c)
 *     ?UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z @ 0x1802F6470 (-UnsubscribeFromServices@BroadcastDVRComponent@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     ?UnrequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJK@Z @ 0x1800CA5B0 (-UnrequestPrivilegedHotkeys@PrivilegedHotkeyOperations@@UEAAJK@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

void __fastcall BroadcastDVRComponent::UnregisterHotkeysCurrentThread(BroadcastDVRComponent *this)
{
  unsigned int v1; // edx
  PrivilegedHotkeyOperations *v3; // rcx
  void (*v4)(void); // rax

  v1 = *((_DWORD *)this + 48);
  if ( v1 )
  {
    v3 = (PrivilegedHotkeyOperations *)*((_QWORD *)this + 27);
    if ( v3 )
    {
      v4 = *(void (**)(void))(*(_QWORD *)v3 + 32LL);
      if ( (char *)v4 == (char *)PrivilegedHotkeyOperations::UnrequestPrivilegedHotkeys )
        PrivilegedHotkeyOperations::UnrequestPrivilegedHotkeys(v3, v1);
      else
        v4();
      *((_DWORD *)this + 48) = 0;
      *((_DWORD *)this + 97) = 0;
    }
  }
}
