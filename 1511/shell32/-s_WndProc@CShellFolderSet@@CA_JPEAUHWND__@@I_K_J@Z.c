/*
 * XREFs of ?s_WndProc@CShellFolderSet@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800CE780
 * Callers:
 *     <none>
 * Callees:
 *     ?_StartEnumeration@CShellFolderSet@@AEAAJH@Z @ 0x18006AA68 (-_StartEnumeration@CShellFolderSet@@AEAAJH@Z.c)
 *     SHChangeNotification_Unlock @ 0x18006B6E0 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x18006B700 (SHChangeNotification_Lock.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ILIsEqual @ 0x1800FC0A0 (ILIsEqual.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     DPA_DeleteAllPtrs @ 0x18011B8D0 (DPA_DeleteAllPtrs.c)
 *     DPA_EnumCallback @ 0x18011B920 (DPA_EnumCallback.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180144E90 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHILCloneParent @ 0x1804FF8AC (SHILCloneParent.c)
 */

LRESULT __fastcall CShellFolderSet::s_WndProc(HWND hWnd, UINT Msg, HANDLE hChange, struct _DPA *dwProcId)
{
  LONG_PTR WindowLongPtrW; // r14
  __int64 v9; // rsi
  __int64 v11; // r15
  HDPA *v12; // rbx
  void *v13; // r15
  const ITEMIDLIST *v14; // rdx
  int v15; // r13d
  int v16; // eax
  PVOID Ptr; // rax
  LONG v18; // eax
  __int64 v19; // r15
  HANDLE v20; // rbx
  LONG plEvent; // [rsp+30h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-20h] BYREF
  LPITEMIDLIST *pppidl; // [rsp+40h] [rbp-18h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, 0);
  if ( Msg != 1025 )
  {
    if ( Msg != 1026 )
    {
      if ( Msg != 1027 )
        return DefWindowProcW(hWnd, Msg, (WPARAM)hChange, (LPARAM)dwProcId);
      v11 = *(_QWORD *)(WindowLongPtrW + 56);
      v9 = 0LL;
      *(_DWORD *)(WindowLongPtrW + 96) = 2 - ((_DWORD)dwProcId != 0);
      if ( v11 )
        (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v11 + 24LL))(
          v11,
          WindowLongPtrW + 16,
          1LL,
          *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    v12 = (HDPA *)(WindowLongPtrW + 104);
    DPA_EnumCallback(*(HDPA *)(WindowLongPtrW + 104), DPA_ReleaseCB<IChildId>, 0LL);
    v9 = 0LL;
    if ( *(_QWORD *)(WindowLongPtrW + 104) )
      g_pfn_DPA_DeleteAllPtrs(*v12);
    v13 = 0LL;
    *(_DWORD *)(WindowLongPtrW + 116) = 1;
    pv = 0LL;
    if ( !*(_QWORD *)(WindowLongPtrW + 72) || !*(_QWORD *)(WindowLongPtrW + 48) )
      goto LABEL_15;
    if ( (int)SHILCloneParent(*(_QWORD *)(WindowLongPtrW + 40), &pv) < 0 )
    {
LABEL_29:
      v19 = *(_QWORD *)(WindowLongPtrW + 56);
      if ( v19 )
        (*(void (__fastcall **)(__int64, LONG_PTR, __int64, _QWORD))(*(_QWORD *)v19 + 24LL))(
          v19,
          WindowLongPtrW + 16,
          2LL,
          *(_QWORD *)(WindowLongPtrW + 80));
      return v9;
    }
    v13 = pv;
    v14 = (const ITEMIDLIST *)pv;
    if ( !pv )
LABEL_15:
      v14 = *(const ITEMIDLIST **)(WindowLongPtrW + 40);
    if ( SHBindToObject(0LL, v14, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)&pppidl) >= 0 )
    {
      v15 = 0;
      do
      {
        if ( dwProcId )
          v16 = *(_DWORD *)dwProcId;
        else
          v16 = 0;
        if ( v15 >= v16 )
          break;
        Ptr = g_pfn_DPA_GetPtr(dwProcId, v15);
        v18 = SHCreateItemWithParentAndChildId(pppidl, Ptr, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &pv);
        if ( v18 >= 0 )
        {
          plEvent = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v12, pv);
          if ( plEvent >= 0 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 8LL))(pv);
          (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
          v18 = plEvent;
          v12 = (HDPA *)(WindowLongPtrW + 104);
        }
        ++v15;
      }
      while ( v18 >= 0 );
      (*(void (__fastcall **)(LPITEMIDLIST *))((char *)&(*pppidl)[5].mkid.cb + 1))(pppidl);
    }
    CoTaskMemFree(v13);
    goto LABEL_29;
  }
  v9 = 0LL;
  v20 = SHChangeNotification_Lock(hChange, (DWORD)dwProcId, &pppidl, &plEvent);
  if ( v20 )
  {
    if ( plEvent != 4096 || ILIsEqual(*pppidl, *(LPCITEMIDLIST *)(WindowLongPtrW + 40)) )
    {
      *(_DWORD *)(WindowLongPtrW + 96) = 0;
      *(_QWORD *)(WindowLongPtrW + 112) = 0LL;
      CShellFolderSet::_StartEnumeration((CShellFolderSet *)WindowLongPtrW, 1);
    }
    SHChangeNotification_Unlock(v20);
  }
  return v9;
}
