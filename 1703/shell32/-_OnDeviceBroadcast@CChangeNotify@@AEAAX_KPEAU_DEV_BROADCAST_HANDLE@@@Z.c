/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180059FDC
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?Step@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ @ 0x18019B0C8 (-Step@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ.c)
 */

void __fastcall CChangeNotify::_OnDeviceBroadcast(
        CChangeNotify *this,
        unsigned __int64 a2,
        struct _DEV_BROADCAST_HANDLE *a3)
{
  HWND ShellWindow; // rax
  __int64 v7; // rax
  __int64 v8; // rax
  __int64 v9; // rax
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  unsigned int v13; // ebx
  _QWORD *v14; // rcx
  char *v15; // [rsp+20h] [rbp-18h] BYREF
  __int64 v16; // [rsp+28h] [rbp-10h]

  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow) || !a3 || a3->dbch_devicetype != 6 || !a3->dbch_hdevnotify || a2 > 0x8006 )
    return;
  v10 = a2 - 32769;
  if ( !v10 )
    goto LABEL_23;
  v11 = v10 - 1;
  if ( !v11 || (v12 = v11 - 2) == 0 )
  {
LABEL_22:
    v13 = 0;
    goto LABEL_24;
  }
  if ( v12 != 2 )
    return;
  v7 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v7 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v7 )
  {
LABEL_23:
    v13 = 1;
LABEL_24:
    v16 = 0LL;
    v15 = (char *)this + 64;
    do
    {
      if ( !(unsigned int)CLinkedWalk<IChangeNotifySource *>::Step(&v15) )
        break;
      v14 = v16 ? (_QWORD *)(v16 + 8) : 0LL;
    }
    while ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, HDEVNOTIFY))(*(_QWORD *)*v14 + 64LL))(
              *v14,
              v13,
              a3->dbch_hdevnotify) );
    return;
  }
  v8 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v8 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v8 )
    goto LABEL_22;
  v9 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v9 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v9 )
    goto LABEL_22;
}
