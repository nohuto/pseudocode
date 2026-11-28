/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804FDEE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AVSyncLockExclusive@Details@234@XZ @ 0x1801957B0 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AVSyncLockExclusive@Details@234@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18041CC40 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // si
  __int64 v11; // rbx
  char v12; // r14
  __int64 *v13; // rax
  PSRWLOCK SRWLock; // [rsp+20h] [rbp-38h] BYREF
  __int64 v16[6]; // [rsp+28h] [rbp-30h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 16) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive(v9 + 24, (__int64)&SRWLock);
      v12 = *(_BYTE *)(v9 + 32);
      if ( *(_QWORD *)(v9 + 48) )
      {
        v13 = *(__int64 **)(v9 + 40);
        if ( *v13 )
        {
          v11 = *v13;
          v16[0] = *v13;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v16);
        }
        if ( *(_QWORD *)(v9 + 48) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 40));
          if ( *(_QWORD *)(v9 + 48) != 1LL )
            memmove(*(void **)(v9 + 40), (const void *)(*(_QWORD *)(v9 + 40) + 8LL), 8 * (*(_QWORD *)(v9 + 48) - 1LL));
          --*(_QWORD *)(v9 + 48);
        }
      }
      else
      {
        v10 = 0;
      }
      if ( SRWLock )
      {
        ReleaseSRWLockExclusive(SRWLock);
        SRWLock = 0LL;
      }
      if ( v11 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    while ( v10 );
  }
  return DefWindowProcW(a1, a2, a3, a4);
}
