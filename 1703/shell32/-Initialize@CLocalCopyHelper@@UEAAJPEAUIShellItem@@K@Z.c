/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802C0D70
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x180011B0C (-IShellItem_IsFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     IPropertyStore_GetString @ 0x1800BC738 (IPropertyStore_GetString.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802C0C28 (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802C0CE0 (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  int v4; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  bool IsFilePlaceholder; // al
  LPVOID *v7; // r14
  bool v8; // zf
  char *v9; // r8
  HRESULT (__stdcall *GetDisplayName)(IShellItem *, SIGDN, LPWSTR *); // rax
  int FileName; // eax
  struct IShellItem *v12; // rcx
  bool ShouldForceDownload; // al
  __int64 v14; // rdx
  __int64 v15; // rcx
  struct IShellItemVtbl *v16; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  __int64 v18; // rdx
  __int64 v19; // rcx
  unsigned __int64 v20; // r9
  int v22; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v23; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v25; // [rsp+58h] [rbp-18h] BYREF
  __int64 v26; // [rsp+60h] [rbp-10h] BYREF

  v4 = -2147418113;
  if ( *((_QWORD *)this + 4) )
    return (unsigned int)v4;
  lpVtbl = a2->lpVtbl;
  v22 = 0x400000;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x400000LL, &v22) < 0
    || (v22 & 0x400000) == 0 )
  {
    return (unsigned int)v4;
  }
  IsFilePlaceholder = IShellItem_IsFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsFilePlaceholder;
  v7 = (LPVOID *)((char *)this + 40);
  v8 = !IsFilePlaceholder;
  v9 = (char *)this + 40;
  GetDisplayName = a2->lpVtbl->GetDisplayName;
  if ( v8 )
  {
    v4 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(a2, 2147844096LL, v9);
    v12 = a2;
    if ( v4 >= 0 )
    {
      ShouldForceDownload = IShellItem_ShouldForceDownload(a2);
      *((_BYTE *)this + 96) = !ShouldForceDownload;
      if ( !ShouldForceDownload )
        goto LABEL_11;
      CoTaskMemFree(*v7);
      v12 = a2;
    }
    FileName = IShellItem_GetFileName(v12, (unsigned __int16 **)this + 5);
  }
  else
  {
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))GetDisplayName)(a2, 2147647488LL, v9);
  }
  v4 = FileName;
LABEL_11:
  if ( v4 >= 0 )
  {
    IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
    if ( *((_BYTE *)this + 98) )
    {
      v4 = _AllocStringWorker<CTLocalAllocPolicy>(
             v15,
             v14,
             L"FilePlaceholderCache",
             0x14uLL,
             1LL,
             (STRSAFE_LPWSTR *)this + 6);
      if ( v4 >= 0 )
        return (unsigned int)StringCchCopyW((char *)this + 100, 261LL, (char *)*v7);
    }
    else
    {
      v16 = a2->lpVtbl;
      v26 = 0LL;
      v25 = 0LL;
      pv = 0LL;
      QueryInterface = v16->QueryInterface;
      v23 = 0LL;
      if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
             a2,
             &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
             &v26) >= 0
        && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v26 + 80LL))(v26, &unk_18057E978, 2LL) >= 0 )
      {
        CoTaskMemFree(pv);
        if ( (int)IPropertyStore_GetString(v25, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
        {
          CoTaskMemFree(v23);
          if ( (int)IPropertyStore_GetString(v25, (__int64)&PKEY_AppToAppItemLocalFileName, &v23) >= 0 )
          {
            v20 = -1LL;
            do
              ++v20;
            while ( *((_WORD *)pv + v20) );
            v4 = _AllocStringWorker<CTLocalAllocPolicy>(
                   v19,
                   v18,
                   (const unsigned __int16 *)pv,
                   v20,
                   1LL,
                   (STRSAFE_LPWSTR *)this + 6);
            if ( v4 >= 0 )
              v4 = StringCchCopyW((char *)this + 100, 261LL, (char *)v23);
          }
        }
      }
      CoTaskMemFree(v23);
      CoTaskMemFree(pv);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v25);
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v26);
    }
  }
  return (unsigned int)v4;
}
