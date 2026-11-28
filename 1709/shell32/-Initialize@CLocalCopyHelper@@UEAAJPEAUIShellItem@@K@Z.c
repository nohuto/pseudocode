/*
 * XREFs of ?Initialize@CLocalCopyHelper@@UEAAJPEAUIShellItem@@K@Z @ 0x1802BF0B0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180002468 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     IPropertyStore_GetString @ 0x1800042F0 (IPropertyStore_GetString.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18007C8EC (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008428C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z @ 0x1800BF608 (-IShellItem_IsPartialCloudFilePlaceholder@@YA_NPEAUIShellItem@@@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z @ 0x1802BEE5C (-IShellItem_GetFileName@@YAJPEAUIShellItem@@PEAPEAG@Z.c)
 *     ?IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z @ 0x1802BF01C (-IShellItem_ShouldForceDownload@@YA_NPEAUIShellItem@@@Z.c)
 */

__int64 __fastcall CLocalCopyHelper::Initialize(CLocalCopyHelper *this, struct IShellItem *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  int v8; // eax
  unsigned int v9; // esi
  bool IsPartialCloudFilePlaceholder; // al
  LPVOID *v11; // rsi
  int FileName; // r14d
  __int64 v13; // rdx
  bool v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rdx
  struct IShellItemVtbl *v18; // rax
  HRESULT (__stdcall *QueryInterface)(IShellItem *, const IID *const, void **); // rax
  __int64 v20; // rdx
  __int64 v21; // rcx
  unsigned __int64 v22; // r9
  int v23; // eax
  __int64 v24; // rdx
  int v25; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int16 *v26; // [rsp+48h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-20h] BYREF
  __int64 v28; // [rsp+58h] [rbp-18h] BYREF
  __int64 v29; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+28h]

  if ( *((_QWORD *)this + 4) )
  {
    v4 = 136LL;
LABEL_3:
    v5 = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)0x8000FFFFLL);
    return (unsigned int)v5;
  }
  lpVtbl = a2->lpVtbl;
  v25 = 0x400000;
  v8 = ((__int64 (__fastcall *)(struct IShellItem *, __int64, int *))lpVtbl->GetAttributes)(a2, 0x400000LL, &v25);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x8A,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v8);
    return v9;
  }
  IsPartialCloudFilePlaceholder = IShellItem_IsPartialCloudFilePlaceholder(a2);
  *((_BYTE *)this + 98) = IsPartialCloudFilePlaceholder;
  if ( IsPartialCloudFilePlaceholder )
  {
    v11 = (LPVOID *)((char *)this + 40);
    FileName = ((__int64 (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
                 a2,
                 2147647488LL,
                 (char *)this + 40);
    if ( FileName < 0 )
    {
      v13 = 143LL;
LABEL_10:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v13,
        (__int64)"shell\\shell32\\itemhelp.cpp",
        (const char *)(unsigned int)FileName);
      return (unsigned int)FileName;
    }
  }
  else
  {
    if ( (v25 & 0x400000) == 0 )
    {
      v4 = 147LL;
      goto LABEL_3;
    }
    v11 = (LPVOID *)((char *)this + 40);
    if ( ((int (__fastcall *)(struct IShellItem *, __int64, char *))a2->lpVtbl->GetDisplayName)(
           a2,
           2147844096LL,
           (char *)this + 40) < 0 )
    {
      FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
      if ( FileName < 0 )
      {
        v13 = 162LL;
        goto LABEL_10;
      }
    }
    else
    {
      v14 = !IShellItem_ShouldForceDownload(a2);
      *((_BYTE *)this + 96) = v14;
      if ( !v14 )
      {
        CoTaskMemFree(*v11);
        FileName = IShellItem_GetFileName(a2, (unsigned __int16 **)this + 5);
        if ( FileName < 0 )
        {
          v13 = 157LL;
          goto LABEL_10;
        }
      }
    }
  }
  IUnknown_Set((IUnknown **)this + 4, (IUnknown *)a2);
  if ( !*((_BYTE *)this + 98) )
  {
    v18 = a2->lpVtbl;
    v29 = 0LL;
    v28 = 0LL;
    pv = 0LL;
    QueryInterface = v18->QueryInterface;
    v26 = 0LL;
    if ( ((int (__fastcall *)(struct IShellItem *, GUID *, __int64 *))QueryInterface)(
           a2,
           &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93,
           &v29) >= 0
      && (*(int (__fastcall **)(__int64, void *, __int64))(*(_QWORD *)v29 + 80LL))(v29, &unk_18057F0B0, 2LL) >= 0 )
    {
      CoTaskMemFree(pv);
      if ( (int)IPropertyStore_GetString(v28, (__int64)&PKEY_AppToAppItemCacheName, (PWSTR *)&pv) >= 0 )
      {
        CoTaskMemFree(v26);
        if ( (int)IPropertyStore_GetString(v28, (__int64)&PKEY_AppToAppItemLocalFileName, &v26) >= 0 )
        {
          v22 = -1LL;
          do
            ++v22;
          while ( *((_WORD *)pv + v22) );
          v23 = _AllocStringWorker<CTLocalAllocPolicy>(
                  v21,
                  v20,
                  (const unsigned __int16 *)pv,
                  v22,
                  1LL,
                  (STRSAFE_LPWSTR *)this + 6);
          v5 = v23;
          if ( v23 < 0 )
          {
            v24 = 186LL;
LABEL_35:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)v24,
              (__int64)"shell\\shell32\\itemhelp.cpp",
              (const char *)(unsigned int)v23);
            CoTaskMemFree(v26);
            CoTaskMemFree(pv);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
            return (unsigned int)v5;
          }
          v23 = StringCchCopyW((char *)this + 100, 261LL, (char *)v26);
          v5 = v23;
          if ( v23 < 0 )
          {
            v24 = 187LL;
            goto LABEL_35;
          }
        }
      }
    }
    CoTaskMemFree(v26);
    CoTaskMemFree(pv);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v28);
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v29);
    return 0LL;
  }
  v5 = _AllocStringWorker<CTLocalAllocPolicy>(
         v16,
         v15,
         L"FilePlaceholderCache",
         0x14uLL,
         1LL,
         (STRSAFE_LPWSTR *)this + 6);
  if ( v5 < 0 )
  {
    v17 = 169LL;
LABEL_22:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (__int64)"shell\\shell32\\itemhelp.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v5 = StringCchCopyW((char *)this + 100, 261LL, (char *)*v11);
  if ( v5 < 0 )
  {
    v17 = 170LL;
    goto LABEL_22;
  }
  return 0LL;
}
