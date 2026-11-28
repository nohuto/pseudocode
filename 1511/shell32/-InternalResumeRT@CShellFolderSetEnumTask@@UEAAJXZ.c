/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18006A140
 * Callers:
 *     <none>
 * Callees:
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18006A350 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18006A8B8 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800A85BC (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x1800B67E8 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     DPA_Sort @ 0x1801076C0 (DPA_Sort.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180151A00 (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x180151AF0 (-_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHClearEnumHintInfo @ 0x1804F1F84 (SHClearEnumHintInfo.c)
 *     SHCreatePostEnumOpBindCtx @ 0x1804F1FAC (SHCreatePostEnumOpBindCtx.c)
 *     SHGetPostEnumOpFromBindCtx @ 0x1804F21B4 (SHGetPostEnumOpFromBindCtx.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x1805024A0 (SHCoCreateCreateIDListChildBindCtx.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v1; // r15
  HRESULT v3; // esi
  IUnknown *v4; // rdi
  void *v5; // rcx
  __int64 v6; // rsi
  int v7; // r12d
  struct IShellFolder *v8; // rdx
  HDPA v9; // r9
  UINT v10; // edx
  HRESULT v12; // eax
  int v13; // [rsp+30h] [rbp-39h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-31h] BYREF
  IUnknown *v15; // [rsp+40h] [rbp-29h] BYREF
  LPARAM lParam; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *ppunk; // [rsp+50h] [rbp-19h] BYREF
  __int64 v18; // [rsp+58h] [rbp-11h] BYREF
  __int64 v19; // [rsp+60h] [rbp-9h] BYREF
  _QWORD v20[2]; // [rsp+68h] [rbp-1h] BYREF
  PROPERTYKEY v21; // [rsp+78h] [rbp+Fh] BYREF
  int v22; // [rsp+8Ch] [rbp+23h]

  v1 = (HDPA *)((char *)this + 136);
  if ( !(unsigned int)CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create(
                        (char *)this + 136,
                        10LL) )
    return (unsigned int)-2147024882;
  v3 = SHBindToObject(
         0LL,
         *((LPCITEMIDLIST *)this + 10),
         0LL,
         &GUID_000214e6_0000_0000_c000_000000000046,
         (void **)&lParam);
  if ( v3 >= 0 )
  {
    v13 = 0;
    v4 = 0LL;
    punk = 0LL;
    v5 = (void *)*((_QWORD *)this + 11);
    v15 = 0LL;
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5);
      v4 = v15;
    }
    v6 = *((_QWORD *)this + 14);
    v7 = 0;
    if ( v6 )
    {
      v12 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v6 + 24LL))(
              *((_QWORD *)this + 14),
              v4,
              *((unsigned int *)this + 24),
              &punk);
      goto LABEL_21;
    }
    v3 = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v13);
    if ( v3 >= 0 || (v3 = CShellFolderSetEnumTask::_TryStealingCollection(this, v8, &v13), v3 >= 0) )
    {
LABEL_7:
      if ( punk )
      {
        IUnknown_SetSite(punk, (IUnknown *)this + 1);
        v3 = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)punk, &v13);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      SafeRelease<IBindCtx>(&v15);
      if ( !v7 && !*((_DWORD *)this + 26) )
      {
        if ( v3 < 0 )
        {
LABEL_16:
          (*(void (__fastcall **)(LPARAM))(*(_QWORD *)lParam + 16LL))(lParam);
          return (unsigned int)v3;
        }
        if ( (*((_BYTE *)this + 100) & 1) != 0 && !*((_QWORD *)this + 14) && *v1 )
          g_pfn_DPA_Sort(*v1, CShellFolderSetEnumTask::s_CompareIDs, lParam);
      }
      if ( v3 >= 0 && (int)CRunnableTask::ShouldContinue(this) >= 0 )
      {
        if ( *((_DWORD *)this + 26) )
        {
          v9 = (HDPA)v13;
          v10 = 1027;
        }
        else
        {
          v9 = *v1;
          v10 = 1026;
        }
        SendMessageW(*((HWND *)this + 9), v10, 0LL, (LPARAM)v9);
      }
      goto LABEL_16;
    }
    if ( (**(int (__fastcall ***)(LPARAM, GUID *, __int64 *))lParam)(
           lParam,
           &GUID_711b2cfd_93d1_422b_bdf4_69be923f2449,
           &v18) < 0 )
    {
      v12 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)lParam + 32LL))(
              lParam,
              0LL,
              *((_DWORD *)this + 24) | 0x8000u,
              &punk);
LABEL_21:
      v3 = v12;
      goto LABEL_7;
    }
    ppunk = 0LL;
    v19 = 0LL;
    v7 = 1;
    v20[0] = 0LL;
    v20[1] = 0LL;
    if ( (int)SHGetPostEnumOpFromBindCtx(v15, &v19) >= 0 )
    {
      IUnknown_Set(&ppunk, v15);
      v3 = 0;
    }
    else
    {
      v21 = PKEY_ItemNameDisplay;
      v22 = 1;
      v3 = CreateSortColumnArray(0LL, &v21, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v20);
      if ( v3 < 0 )
      {
LABEL_32:
        SafeRelease<IBindCtx>(&ppunk);
        SHClearEnumHintInfo(&v19);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v18 + 16LL))(v18);
        goto LABEL_7;
      }
      v3 = SHCreatePostEnumOpBindCtx(v15, &v19, &ppunk);
    }
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, _QWORD, _QWORD, IUnknown **))(*(_QWORD *)v18 + 216LL))(
             v18,
             0LL,
             ppunk,
             *((_DWORD *)this + 24) | 0x8000u,
             0LL,
             &punk);
      if ( v3 == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
      {
        v13 = 1;
        v3 = 0;
      }
    }
    goto LABEL_32;
  }
  return (unsigned int)v3;
}
