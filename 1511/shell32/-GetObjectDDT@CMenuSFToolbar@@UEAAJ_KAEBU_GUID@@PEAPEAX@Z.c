/*
 * XREFs of ?GetObjectDDT@CMenuSFToolbar@@UEAAJ_KAEBU_GUID@@PEAPEAX@Z @ 0x180554410
 * Callers:
 *     <none>
 * Callees:
 *     ?GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z @ 0x180040494 (-GetWorkerWindow@CMenuBandState@@QEAAPEAUHWND__@@PEAU2@@Z.c)
 *     DPA_GetPtr @ 0x1800C5480 (DPA_GetPtr.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z @ 0x180553BC0 (-CallCB@CMenuSFToolbar@@IEAAJPEFBU_ITEMID_CHILD@@K_K_J@Z.c)
 *     ?_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z @ 0x18055679C (-_GetFolderForCreateViewObject@CMenuSFToolbar@@IEAAJHPEAPEAUIShellFolder@@@Z.c)
 *     ?_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z @ 0x180556DF4 (-_IsAboveNSSeparator@CMenuSFToolbar@@IEAAHPEFBU_ITEMID_CHILD@@@Z.c)
 *     ?v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z @ 0x180559C30 (-v_TBIndexToDPAIndex@CMenuSFToolbar@@MEAAHH@Z.c)
 */

__int64 __fastcall CMenuSFToolbar::GetObjectDDT(CMenuSFToolbar *this, int a2, const struct _GUID *a3, void **a4)
{
  int FolderForCreateViewObject; // edi
  CMenuSFToolbar *v8; // rbx
  int v9; // eax
  const struct _ITEMID_CHILD **Ptr; // rax
  const struct _ITEMID_CHILD **v11; // rbp
  int IsAboveNSSeparator; // eax
  struct IShellFolder *v13; // r14
  __int64 v14; // rcx
  struct IShellFolderVtbl *lpVtbl; // rbx
  HWND WorkerWindow; // rdi
  int v17; // eax
  struct IShellFolderVtbl *v18; // rbx
  HWND v19; // rdi
  struct IShellFolder *v21; // [rsp+78h] [rbp+10h] BYREF

  *a4 = 0LL;
  FolderForCreateViewObject = -2147467262;
  if ( a2 == -32764 )
    a2 = *((_DWORD *)this + 61);
  if ( a2 == -32766 )
  {
    SendMessageW(*((HWND *)this + 27), 0x2004u, 0LL, (LPARAM)a4);
    goto LABEL_16;
  }
  if ( a2 < 0 )
    return (unsigned int)FolderForCreateViewObject;
  v8 = (CMenuSFToolbar *)((char *)this - 16);
  v9 = CMenuSFToolbar::v_TBIndexToDPAIndex((CMenuSFToolbar *)((char *)this - 16), a2);
  Ptr = (const struct _ITEMID_CHILD **)g_pfn_DPA_GetPtr(*((HDPA *)this + 33), v9);
  v11 = Ptr;
  if ( Ptr )
  {
    if ( *(_QWORD *)(*((_QWORD *)this + 50) + 272LL) )
    {
      IsAboveNSSeparator = CMenuSFToolbar::_IsAboveNSSeparator(v8, *Ptr);
      FolderForCreateViewObject = CMenuSFToolbar::_GetFolderForCreateViewObject(v8, IsAboveNSSeparator, &v21);
      if ( FolderForCreateViewObject >= 0 )
      {
        v13 = v21;
        if ( *((_DWORD *)this + 138) && (v14 = *((_QWORD *)this + 50), (*(_DWORD *)(v14 + 304) & 0x400) != 0) )
        {
          lpVtbl = v21->lpVtbl;
          WorkerWindow = CMenuBandState::GetWorkerWindow(*(CMenuBandState **)(v14 + 272), *((HWND *)this + 47));
          v17 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, __int64, const struct _ITEMID_CHILD **, const struct _GUID *, _QWORD, void **))lpVtbl->GetUIObjectOf)(
                  v13,
                  WorkerWindow,
                  1LL,
                  v11,
                  a3,
                  0LL,
                  a4);
        }
        else
        {
          if ( !(unsigned int)CMenuSFToolbar::CallCB(v8, 0LL, 0x39u, 0LL, 0LL) )
          {
LABEL_15:
            ((void (__fastcall *)(struct IShellFolder *))v13->lpVtbl->Release)(v13);
            goto LABEL_16;
          }
          v18 = v13->lpVtbl;
          v19 = CMenuBandState::GetWorkerWindow(
                  *(CMenuBandState **)(*((_QWORD *)this + 50) + 272LL),
                  *((HWND *)this + 47));
          v17 = ((__int64 (__fastcall *)(struct IShellFolder *, HWND, const struct _GUID *, void **))v18->CreateViewObject)(
                  v13,
                  v19,
                  a3,
                  a4);
        }
        FolderForCreateViewObject = v17;
        goto LABEL_15;
      }
    }
  }
LABEL_16:
  if ( *a4 )
    return 0;
  return (unsigned int)FolderForCreateViewObject;
}
