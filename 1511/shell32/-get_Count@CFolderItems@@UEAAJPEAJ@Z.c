/*
 * XREFs of ?get_Count@CFolderItems@@UEAAJPEAJ@Z @ 0x18053B060
 * Callers:
 *     ?InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z @ 0x18053A3F0 (-InvokeVerbEx@CFolderItems@@UEAAJUtagVARIANT@@0@Z.c)
 *     ?_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18053AC94 (-_GetUIObjectOf@CFolderItems@@IEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z @ 0x180537F50 (-GetShellFolderView@CFolder@@QEAAJPEAPEAUIShellFolderView@@@Z.c)
 *     ?_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z @ 0x18053A980 (-_EnsureItem@CFolderItems@@MEAAJIPEAPEAU_ITEMID_CHILD@@@Z.c)
 *     ?_GetHDPACount@CFolderItems@@IEAAIXZ @ 0x18053AC70 (-_GetHDPACount@CFolderItems@@IEAAIXZ.c)
 *     ?_SecurityCheck@CFolderItems@@IEAAJXZ @ 0x18053B00C (-_SecurityCheck@CFolderItems@@IEAAJXZ.c)
 */

__int64 __fastcall CFolderItems::get_Count(CFolderItems *this, int *a2)
{
  __int64 v4; // rcx
  HRESULT ShellFolderView; // esi
  IUnknown **v6; // rcx
  struct IShellFolderViewVtbl *lpVtbl; // rax
  HRESULT v8; // eax
  struct IShellFolderView *v9; // rdi
  int HDPACount; // eax
  struct IShellFolderView *v12; // [rsp+20h] [rbp-38h] BYREF
  int v13; // [rsp+28h] [rbp-30h] BYREF

  ShellFolderView = CFolderItems::_SecurityCheck(this);
  if ( ShellFolderView >= 0 )
  {
    v12 = 0LL;
    ShellFolderView = -2147467259;
    if ( !*(_QWORD *)(v4 + 120) )
    {
      v6 = *(IUnknown ***)(v4 + 80);
      if ( v6 )
      {
        ShellFolderView = CFolder::GetShellFolderView(v6, &v12);
        if ( ShellFolderView >= 0 )
        {
          lpVtbl = v12->lpVtbl;
          if ( *((_DWORD *)this + 24) )
            v8 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->GetDragPoint)(v12, &v13);
          else
            v8 = ((__int64 (__fastcall *)(struct IShellFolderView *, int *))lpVtbl->RefreshObject)(v12, &v13);
          v9 = v12;
          ShellFolderView = v8;
          *a2 = v13;
          ((void (__fastcall *)(struct IShellFolderView *))v9->lpVtbl->ArrangeGrid)(v9);
        }
      }
    }
    if ( *((_QWORD *)this + 15) || ShellFolderView < 0 )
    {
      if ( (int)CFolderItems::_EnsureItem((HDPA *)this, 0xFFFFFFFF, 0LL) < 0 )
        HDPACount = 0;
      else
        HDPACount = CFolderItems::_GetHDPACount(this);
      *a2 = HDPACount;
      return 0;
    }
  }
  return (unsigned int)ShellFolderView;
}
