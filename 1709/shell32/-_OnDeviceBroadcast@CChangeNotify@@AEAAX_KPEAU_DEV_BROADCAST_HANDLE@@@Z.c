/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x180037518
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180035640 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?Step@?$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ @ 0x18007B0E8 (-Step@-$CLinkedWalk@VCRegisteredClient@@@@QEAAHXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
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
  char *v14; // [rsp+20h] [rbp-18h] BYREF
  __int64 v15; // [rsp+28h] [rbp-10h]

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
    v15 = 0LL;
    v14 = (char *)this + 64;
    while ( (unsigned int)CLinkedWalk<CRegisteredClient>::Step(&v14)
         && (*(unsigned int (__fastcall **)(_QWORD, _QWORD, HDEVNOTIFY))(**(_QWORD **)(v15 + 8) + 64LL))(
              *(_QWORD *)(v15 + 8),
              v13,
              a3->dbch_hdevnotify) )
      ;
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
