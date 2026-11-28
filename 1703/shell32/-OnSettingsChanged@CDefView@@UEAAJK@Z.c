/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x18003FB80
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x18003ACBC (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x18003DF94 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x18003EC88 (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18003FAC4 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x18003FCA4 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x18003FF90 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800B6718 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x1800BA80C (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1800C4D5C (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::OnSettingsChanged(struct IViewSettings **this, unsigned int a2)
{
  unsigned int v2; // ebx
  int v4; // esi
  enum FOLDERFLAGS FolderFlags; // eax
  int v6; // r8d
  int v7; // edx
  struct IViewSettings *v9; // rcx
  struct IViewSettings *v10; // rcx
  __int64 v11; // [rsp+20h] [rbp-28h] BYREF
  __int64 v12; // [rsp+28h] [rbp-20h] BYREF

  v2 = a2;
  if ( !*((_DWORD *)this + 138) )
  {
    v4 = 0;
    if ( (a2 & 0x10) != 0 )
    {
      FolderFlags = IViewSettings_GetFolderFlags(this[119]);
      v4 = CDefView::_OnFolderFlagsChanged((CDefView *)(this - 44), FolderFlags);
    }
    if ( (v2 & 0x40) != 0 )
      CDefView::_FireFolderTypeKnownEvent((CDefView *)(this - 44));
    if ( (v2 & 0x380) != 0 )
    {
      v6 = (v2 >> 7) & 1 | 2;
      if ( (v2 & 0x100) == 0 )
        v6 = (v2 >> 7) & 1;
      v7 = v6 | 4;
      if ( (v2 & 0x200) == 0 )
        v7 = v6;
      CDefView::_OnColumnsChanged((__int64)(this - 44), v7);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(this[119]) )
      LOWORD(v2) = v2 & 0xFFFB;
    if ( v4 || (v2 & 0xC) != 0 )
    {
      if ( !(unsigned int)CDefView::_IsViewStacked((CDefView *)(this - 44))
        || !(unsigned int)IViewSettings_IsGrouped(this[119]) )
      {
        if ( (v2 & 0xC) != 0 )
          CDefView::_PersistSingleSelection((CDefView *)(this - 44));
        CDefView::_CreateNewCollection(this - 44, 0LL, 0LL, *((unsigned int *)this + 131));
      }
    }
    else if ( (v2 & 0x381) != 0 )
    {
      v9 = this[110];
      if ( v9 )
      {
        v12 = 0LL;
        if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v9)(
               v9,
               &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d,
               &v12) >= 0 )
        {
          v10 = this[119];
          v11 = 0LL;
          if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(*(_QWORD *)v10 + 264LL))(
                 v10,
                 &GUID_71233fa0_8b30_45bb_8275_d4106df98734,
                 &v11) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 24LL))(v12, v11);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
        }
        if ( v12 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
    }
  }
  return 0LL;
}
