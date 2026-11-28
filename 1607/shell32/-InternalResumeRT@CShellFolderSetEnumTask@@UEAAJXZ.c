/*
 * XREFs of ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800C61B0
 * Callers:
 *     ?Run@CRunnableTask@@UEAAJXZ @ 0x1800C6850 (-Run@CRunnableTask@@UEAAJXZ.c)
 * Callees:
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180030CC0 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     DPA_Sort @ 0x180085040 (DPA_Sort.c)
 *     ?_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x1800C6398 (-_TryStealingEnumeration@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     ?ShouldContinue@CRunnableTask@@QEAAJXZ @ 0x1800C6A18 (-ShouldContinue@CRunnableTask@@QEAAJXZ.c)
 *     SHBindToObject @ 0x180101FA0 (SHBindToObject.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18012C764 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18013E4AC (-_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z.c)
 *     ?_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z @ 0x18013E584 (-_TryStealingCollection@CShellFolderSetEnumTask@@AEAAJPEAUIShellFolder@@PEAH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z @ 0x18035162C (-SHClearEnumHintInfo@@YAXPEAUtagENUMHINTINFO@@@Z.c)
 *     ?SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z @ 0x180351654 (-SHCreatePostEnumOpBindCtx@@YAJPEAUIBindCtx@@PEBUtagENUMHINTINFO@@PEAPEAU1@@Z.c)
 *     ?SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z @ 0x1803517A0 (-SHGetPostEnumOpFromBindCtx@@YAJPEAUIBindCtx@@PEAUtagENUMHINTINFO@@@Z.c)
 *     SHCoCreateCreateIDListChildBindCtx @ 0x1804F3BA8 (SHCoCreateCreateIDListChildBindCtx.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::InternalResumeRT(CShellFolderSetEnumTask *this)
{
  HDPA *v1; // rsi
  HRESULT v3; // ebx
  IUnknown *v4; // rdx
  struct _ITEMIDLIST_RELATIVE *v5; // rcx
  __int64 v6; // rcx
  int v7; // r14d
  struct IShellFolder *v8; // rdx
  HDPA v9; // r9
  UINT v10; // edx
  __int64 v12; // r8
  HRESULT v13; // eax
  __int64 v14; // r9
  int v15; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-19h] BYREF
  LPARAM lParam; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+68h] [rbp-1h] BYREF
  __int64 v21; // [rsp+70h] [rbp+7h] BYREF
  _QWORD v22[2]; // [rsp+78h] [rbp+Fh] BYREF
  PROPERTYKEY v23; // [rsp+88h] [rbp+1Fh] BYREF
  int v24; // [rsp+9Ch] [rbp+33h]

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
    v15 = 0;
    v4 = 0LL;
    punk = 0LL;
    v5 = (struct _ITEMIDLIST_RELATIVE *)*((_QWORD *)this + 11);
    v17 = 0LL;
    if ( v5 )
    {
      SHCoCreateCreateIDListChildBindCtx(v5);
      v4 = v17;
    }
    v6 = *((_QWORD *)this + 14);
    v7 = 0;
    if ( v6 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v6 + 24LL))(
              v6,
              v4,
              *((unsigned int *)this + 24),
              &punk);
      goto LABEL_21;
    }
    v3 = CShellFolderSetEnumTask::_TryStealingEnumeration(this, (struct IShellFolder *)lParam, &v15);
    if ( v3 >= 0 || (v3 = CShellFolderSetEnumTask::_TryStealingCollection(this, v8, &v15), v3 >= 0) )
    {
LABEL_7:
      if ( punk )
      {
        IUnknown_SetSite(punk, (IUnknown *)this + 1);
        v3 = CShellFolderSetEnumTask::_Enum(this, (struct IEnumIDList *)punk, &v15);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      SafeRelease<IBindCtx>((CThreadBindCtx **)&v17);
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
          v9 = (HDPA)v15;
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
           &v20) < 0 )
    {
      v12 = *((unsigned int *)this + 24);
      LODWORD(v12) = v12 | 0x8000;
      v13 = (*(__int64 (__fastcall **)(LPARAM, _QWORD, __int64, IUnknown **))(*(_QWORD *)lParam + 32LL))(
              lParam,
              0LL,
              v12,
              &punk);
LABEL_21:
      v3 = v13;
      goto LABEL_7;
    }
    ppunk = 0LL;
    v21 = 0LL;
    v7 = 1;
    v22[0] = 0LL;
    v22[1] = 0LL;
    if ( SHGetPostEnumOpFromBindCtx((struct IBindCtx *)v17, (struct tagENUMHINTINFO *)&v21) >= 0 )
    {
      IUnknown_Set(&ppunk, v17);
      v3 = 0;
    }
    else
    {
      v23 = PKEY_ItemNameDisplay;
      v24 = 1;
      v3 = CreateSortColumnArray(0LL, &v23, 1LL, &GUID_6dfc60fb_f2e9_459b_beb5_288f1a7c7d54, v22);
      if ( v3 < 0 )
      {
LABEL_32:
        SafeRelease<IBindCtx>((CThreadBindCtx **)&ppunk);
        SHClearEnumHintInfo((struct tagENUMHINTINFO *)&v21);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        goto LABEL_7;
      }
      v3 = SHCreatePostEnumOpBindCtx(
             (struct IBindCtx *)v17,
             (const struct tagENUMHINTINFO *)&v21,
             (struct IBindCtx **)&ppunk);
    }
    if ( v3 >= 0 )
    {
      v14 = *((unsigned int *)this + 24);
      LODWORD(v14) = v14 | 0x8000;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v20 + 216LL))(
             v20,
             0LL,
             ppunk,
             v14,
             0LL,
             &punk);
      if ( v3 == 1 && (*((_DWORD *)this + 24) & 0x2000) != 0 )
      {
        v15 = 1;
        v3 = 0;
      }
    }
    goto LABEL_32;
  }
  return (unsigned int)v3;
}
