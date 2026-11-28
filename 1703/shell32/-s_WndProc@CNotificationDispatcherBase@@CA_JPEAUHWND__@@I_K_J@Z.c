/*
 * XREFs of ?s_WndProc@CNotificationDispatcherBase@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180480AE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180004AA0 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??_G?$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z @ 0x1802D6844 (--_G-$ComPtr@UIDispatchNotification@@@WRL@Microsoft@@QEAAPEAXI@Z.c)
 */

LRESULT __fastcall CNotificationDispatcherBase::s_WndProc(HWND a1, UINT a2, WPARAM a3, LPARAM a4)
{
  WPARAM v6; // rbx
  LONG_PTR WindowLongPtrW; // rax
  LONG_PTR v9; // rdi
  char v10; // bp
  __int64 v11; // rbx
  char v12; // r12
  __int64 *v13; // rax
  __int64 v14; // r8
  __int64 v16[7]; // [rsp+20h] [rbp-38h] BYREF

  v6 = a3;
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
      AcquireSRWLockExclusive((PSRWLOCK)(v9 + 24));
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
          v14 = *(_QWORD *)(v9 + 48);
          if ( v14 != 1 )
            memmove(*(void **)(v9 + 40), (const void *)(*(_QWORD *)(v9 + 40) + 8LL), 8 * v14 - 8);
          --*(_QWORD *)(v9 + 48);
        }
      }
      else
      {
        v10 = 0;
      }
      if ( v9 != -24 )
        ReleaseSRWLockExclusive((PSRWLOCK)(v9 + 24));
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
