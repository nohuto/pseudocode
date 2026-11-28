/*
 * XREFs of ?_OnDeviceBroadcast@CChangeNotify@@AEAAX_KPEAU_DEV_BROADCAST_HANDLE@@@Z @ 0x1800FF1EC
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Step@?$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ @ 0x180220338 (-Step@-$CLinkedWalk@PEAUIChangeNotifySource@@@@QEAAHXZ.c)
 *     WPP_SF_ @ 0x180239F38 (WPP_SF_.c)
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
  unsigned int v13; // ebp
  _QWORD *v14; // rdi
  __int64 v15; // rcx
  __int64 v16; // rdx
  BOOL SecuritySet[2]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v18; // [rsp+28h] [rbp-10h]

  ShellWindow = GetShellWindow();
  if ( !IsWindowVisible(ShellWindow) || !a3 || a3->dbch_devicetype != 6 || !a3->dbch_hdevnotify || a2 > 0x8006 )
    return;
  v10 = a2 - 32769;
  if ( !v10 )
    goto LABEL_22;
  v11 = v10 - 1;
  if ( !v11 || (v12 = v11 - 2) == 0 )
  {
LABEL_32:
    v13 = 0;
LABEL_23:
    v18 = 0LL;
    *(_QWORD *)SecuritySet = (char *)this + 64;
    do
    {
      if ( !(unsigned int)CLinkedWalk<IChangeNotifySource *>::Step(SecuritySet) )
        break;
      v14 = v18 ? (_QWORD *)(v18 + 8) : 0LL;
    }
    while ( (*(unsigned int (__fastcall **)(_QWORD, _QWORD, HDEVNOTIFY))(*(_QWORD *)*v14 + 64LL))(
              *v14,
              v13,
              a3->dbch_hdevnotify) );
    return;
  }
  if ( v12 != 2 )
    return;
  v7 = *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v7 = *(_QWORD *)GUID_IO_VOLUME_LOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v7 )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) != 0 )
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 10LL, &WPP_342f3e89a6826092ca5b964588f0c820_Traceguids);
LABEL_22:
    v13 = 1;
    goto LABEL_23;
  }
  v8 = *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_LOCK_FAILED.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v8 = *(_QWORD *)GUID_IO_VOLUME_LOCK_FAILED.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v8 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      goto LABEL_32;
    v16 = 11LL;
    goto LABEL_31;
  }
  v9 = *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 - *(_QWORD *)&a3->dbch_eventguid.Data1;
  if ( *(_QWORD *)&GUID_IO_VOLUME_UNLOCK.Data1 == *(_QWORD *)&a3->dbch_eventguid.Data1 )
    v9 = *(_QWORD *)GUID_IO_VOLUME_UNLOCK.Data4 - *(_QWORD *)a3->dbch_eventguid.Data4;
  if ( !v9 )
  {
    v15 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 8) == 0 )
      goto LABEL_32;
    v16 = 12LL;
LABEL_31:
    WPP_SF_(*(_QWORD *)(v15 + 16), v16, &WPP_342f3e89a6826092ca5b964588f0c820_Traceguids);
    goto LABEL_32;
  }
}
