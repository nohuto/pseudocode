/*
 * XREFs of ?OnSettingsChanged@CDefView@@UEAAJK@Z @ 0x180081EB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x180081E30 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x1800825B0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_PersistSingleSelection@CDefView@@AEAAXXZ @ 0x180085560 (-_PersistSingleSelection@CDefView@@AEAAXXZ.c)
 *     ?_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z @ 0x180088CC8 (-_OnColumnsChanged@CDefView@@AEAAXW4COLUMN_CHANGED_FLAGS@@@Z.c)
 *     ?_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ @ 0x180089B2C (-_FireFolderTypeKnownEvent@CDefView@@AEAAJXZ.c)
 *     ?_IsViewStacked@CDefView@@AEAAHXZ @ 0x18008AAA8 (-_IsViewStacked@CDefView@@AEAAHXZ.c)
 *     ?IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z @ 0x180097BC4 (-IViewSettings_IsCustomOrder@@YAHPEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CC634 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z @ 0x1800DC794 (-IViewSettings_IsGrouped@@YAHPEAUIViewSettings@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDefView::OnSettingsChanged(struct IViewSettings **this, __int16 a2)
{
  __int16 v2; // bx
  BOOL v4; // esi
  enum FOLDERFLAGS FolderFlags; // eax
  __int64 v6; // rdx
  struct IViewSettings *v8; // rsi
  struct IViewSettings *v9; // rdi
  __int64 v10; // [rsp+20h] [rbp-28h] BYREF
  __int64 v11; // [rsp+28h] [rbp-20h] BYREF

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
      v6 = (v2 & 0x80u) != 0;
      if ( (v2 & 0x100) != 0 )
        v6 = (unsigned int)v6 | 2;
      if ( (v2 & 0x200) != 0 )
        v6 = (unsigned int)v6 | 4;
      CDefView::_OnColumnsChanged(this - 44, v6);
    }
    if ( (v2 & 4) != 0 && (unsigned int)IViewSettings_IsCustomOrder(this[119]) )
      v2 &= ~4u;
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
      v8 = this[110];
      if ( v8 )
      {
        v11 = 0LL;
        if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v8)(
               v8,
               &GUID_69a019f5_3e72_40e3_85ed_fdf173ee2e2d,
               &v11) >= 0 )
        {
          v9 = this[119];
          v10 = 0LL;
          if ( (*(int (__fastcall **)(struct IViewSettings *, GUID *, __int64 *))(*(_QWORD *)v9 + 264LL))(
                 v9,
                 &GUID_71233fa0_8b30_45bb_8275_d4106df98734,
                 &v10) >= 0 )
            (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v11 + 24LL))(v11, v10);
          ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v10);
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return 0LL;
}
