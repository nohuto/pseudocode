/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1804831C0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180061810 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x18038E2EC (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v6; // rbx
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // r14
  __int64 v11; // rbx
  char v12; // r12
  __int64 *v13; // rax
  __int64 v15[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = a3;
  WindowLongPtrW = GetWindowLongPtrW(a1, 0);
  v9 = WindowLongPtrW;
  if ( WindowLongPtrW && a2 == 1024 && a1 == *(HWND *)(WindowLongPtrW + 24) )
  {
    v10 = 1;
    do
    {
      if ( !(*(unsigned __int8 (__fastcall **)(LONG_PTR))(*(_QWORD *)v9 + 32LL))(v9) )
        break;
      v11 = 0LL;
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 32));
      v12 = *(_BYTE *)(v9 + 40);
      if ( *(_QWORD *)(v9 + 56) )
      {
        v13 = *(__int64 **)(v9 + 48);
        if ( *v13 )
        {
          v11 = *v13;
          v15[0] = *v13;
          Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v15);
        }
        if ( *(_QWORD *)(v9 + 56) )
        {
          Microsoft::WRL::ComPtr<IDispatchNotification>::`scalar deleting destructor'(*(__int64 **)(v9 + 48));
          if ( *(_QWORD *)(v9 + 56) != 1LL )
            memmove(*(void **)(v9 + 48), (const void *)(*(_QWORD *)(v9 + 48) + 8LL), 8 * (*(_QWORD *)(v9 + 56) - 1LL));
          --*(_QWORD *)(v9 + 56);
        }
      }
      else
      {
        v10 = 0;
      }
      if ( v9 != -32 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 32));
      if ( v11 )
      {
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 24LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    while ( v10 );
    v6 = a3;
  }
  return DefWindowProcW(a1, a2, v6, a4);
}
