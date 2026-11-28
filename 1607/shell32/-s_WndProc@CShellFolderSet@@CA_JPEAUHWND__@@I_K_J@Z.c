/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800591F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotification_Unlock @ 0x180058840 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x180058860 (SHChangeNotification_Lock.c)
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ILIsEqual @ 0x1800E1920 (ILIsEqual.c)
 *     ?SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x180100F44 (-SHILCloneParent@@YAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x180101620 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     DPA_DeleteAllPtrs @ 0x18010B100 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x18011D760 (DPA_EnumCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x18012C790 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, HDPA hdpa)
{
  LONG_PTR WindowLongPtrW; // rdi
  __int64 v9; // rbx
  __int64 v11; // rcx
  __int64 v12; // r8
  HANDLE v13; // rax
  void *v14; // rsi
  ITEMIDLIST *v15; // rsi
  const ITEMIDLIST *v16; // rdx
  int v17; // r15d
  int v18; // eax
  PVOID Ptr; // rax
  int appended; // r12d
  LONG plEvent[2]; // [rsp+30h] [rbp-28h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+38h] [rbp-20h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)hdpa);
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)hdpa != 0);
      if ( !v11 )
        return v9;
      v12 = 1LL;
LABEL_8:
      (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
        v11,
        WindowLongPtrW + 16,
        v12,
        *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), DPA_ReleaseCB<IChildId>, 0LL);
    v9 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 104) )
      g_pfn_DPA_DeleteAllPtrs(*(HDPA *)(WindowLongPtrW + 104));
    v15 = 0LL;
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    *(_QWORD *)plEvent = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_19;
    if ( (int)SHILCloneParent(
                *(const struct _ITEMIDLIST_RELATIVE **)(WindowLongPtrW + 40),
                (struct _ITEMIDLIST_RELATIVE **)plEvent) < 0 )
    {
LABEL_33:
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( !v11 )
        return v9;
      v12 = 2LL;
      goto LABEL_8;
    }
    v15 = *(ITEMIDLIST **)plEvent;
    v16 = *(const ITEMIDLIST **)plEvent;
    if ( !*(_QWORD *)plEvent )
LABEL_19:
      v16 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v16, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pppidl) >= 0 )
    {
      v17 = 0;
      do
      {
        if ( hdpa )
          v18 = *(_DWORD *)hdpa;
        else
          v18 = 0;
        if ( v17 >= v18 )
          break;
        Ptr = g_pfn_DPA_GetPtr(hdpa, v17);
        appended = SHCreateItemWithParentAndChildId(pppidl, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, plEvent);
        if ( appended >= 0 )
        {
          appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                       WindowLongPtrW + 104,
                       *(_QWORD *)plEvent);
          if ( appended >= 0 )
            (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 8LL))(*(_QWORD *)plEvent);
          (*(void (__fastcall **)(_QWORD))(**(_QWORD **)plEvent + 16LL))(*(_QWORD *)plEvent);
        }
        ++v17;
      }
      while ( appended >= 0 );
      (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*pppidl)[5].mkid.cb + 1))(pppidl);
    }
    CoTaskMemFree(v15);
    goto LABEL_33;
  }
  v13 = SHChangeNotification_Lock(hChange, (DWORD)hdpa, &pppidl, plEvent);
  v9 = 0LL;
  v14 = v13;
  if ( v13 )
  {
    if ( plEvent[0] != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v14);
  }
  return v9;
}
