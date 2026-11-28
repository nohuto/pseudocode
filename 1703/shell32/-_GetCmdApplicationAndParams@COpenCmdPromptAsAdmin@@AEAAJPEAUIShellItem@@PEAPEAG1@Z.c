/*
 * XREFs of ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1802E8934
 * Callers:
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802E8290 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180001C98 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     SHEvaluateSystemCommandTemplateWithOptions @ 0x1800A649C (SHEvaluateSystemCommandTemplateWithOptions.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x1802E8428 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
 */

__int64 __fastcall COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
        COpenCmdPromptAsAdmin *this,
        IUnknown *a2,
        unsigned __int16 **a3,
        unsigned __int16 **a4)
{
  char *v8; // r8
  int v9; // ebx
  struct IShellItemVtbl *lpVtbl; // rax
  const unsigned __int16 *v11; // r8
  const unsigned __int16 *v12; // r9
  int v13; // eax
  HANDLE v14; // rdi
  DWORD CurrentProcessId; // eax
  LPWSTR *p_pv; // [rsp+20h] [rbp-E0h]
  unsigned int *v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h]
  unsigned int v20; // [rsp+40h] [rbp-C0h]
  HANDLE hData; // [rsp+60h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-98h] BYREF
  unsigned int v23; // [rsp+70h] [rbp-90h] BYREF
  unsigned __int16 *v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v25[264]; // [rsp+80h] [rbp-80h] BYREF

  memset_0(v25, 0, 0x208uLL);
  v8 = (char *)*((_QWORD *)this + 11);
  v23 = 260;
  if ( v8 )
  {
    v9 = StringCchCopyW((char *)v25, 260LL, v8);
  }
  else
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pv = 0LL;
    p_pv = (LPWSTR *)&pv;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57);
    if ( v9 >= 0 )
    {
      v18 = &v23;
      p_pv = (LPWSTR *)v25;
      v9 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64, const wchar_t *))(*(_QWORD *)pv + 32LL))(
             pv,
             0LL,
             1LL,
             L"cmd");
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&pv);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  v24 = 0LL;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, unsigned __int16 **))a2->lpVtbl[1].Release)(a2, 2147647488LL, &v24);
  if ( v9 >= 0 )
  {
    pv = 0LL;
    hData = 0LL;
    CoTaskMemFree(0LL);
    v9 = ReplaceParameters(v24, v25, v11, v12, (int)p_pv, v18, v19, a2, v20, &hData, (unsigned __int16 **)&pv);
    if ( v9 >= 0 )
    {
      v13 = SHEvaluateSystemCommandTemplateWithOptions((unsigned __int16 *)pv, 0, a3, 0LL, a4);
      v14 = hData;
      v9 = v13;
      if ( hData )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHFreeShared(v14, CurrentProcessId);
      }
    }
    CoTaskMemFree(pv);
  }
  CoTaskMemFree(v24);
  if ( v9 < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
