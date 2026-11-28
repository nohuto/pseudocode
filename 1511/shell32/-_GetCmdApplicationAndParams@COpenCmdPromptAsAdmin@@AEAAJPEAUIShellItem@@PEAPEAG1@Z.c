/*
 * XREFs of ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x1803B2AF0
 * Callers:
 *     ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1803B2930 (-Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     SHEvaluateSystemCommandTemplate @ 0x180060D70 (SHEvaluateSystemCommandTemplate.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z @ 0x180279660 (-ReplaceParameters@@YAJPEBG000HPEAKHPEAUIShellItem@@KPEAPEAXPEAPEAG@Z.c)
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
  HRESULT v13; // eax
  HANDLE v14; // rdi
  DWORD CurrentProcessId; // eax
  PCWSTR *SecuritySet; // [rsp+20h] [rbp-E0h]
  unsigned int *v18; // [rsp+28h] [rbp-D8h]
  int v19; // [rsp+30h] [rbp-D0h]
  unsigned int v20; // [rsp+40h] [rbp-C0h]
  HANDLE hData; // [rsp+60h] [rbp-A0h] BYREF
  PCWSTR pszCmdTemplate; // [rsp+68h] [rbp-98h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v24; // [rsp+78h] [rbp-88h] BYREF
  unsigned __int16 v25; // [rsp+80h] [rbp-80h] BYREF
  BOOL v26; // [rsp+82h] [rbp-7Eh] BYREF

  v25 = 0;
  memset_0(&v26, 0, 0x206uLL);
  v8 = (char *)*((_QWORD *)this + 11);
  v24 = 260;
  if ( v8 )
  {
    v9 = StringCchCopyW((char *)&v25, 260LL, v8);
  }
  else
  {
    lpVtbl = (struct IShellItemVtbl *)a2->lpVtbl;
    pszCmdTemplate = 0LL;
    SecuritySet = &pszCmdTemplate;
    v9 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *))lpVtbl->BindToHandler)(
           a2,
           0LL,
           &BHID_AssociationArray,
           &GUID_c46ca590_3c3f_11d2_bee6_0000f805ca57);
    if ( v9 >= 0 )
    {
      v18 = &v24;
      SecuritySet = (PCWSTR *)&v25;
      v9 = (*(__int64 (__fastcall **)(PCWSTR, _QWORD, __int64, const wchar_t *))(*(_QWORD *)pszCmdTemplate + 32LL))(
             pszCmdTemplate,
             0LL,
             1LL,
             L"cmd");
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&pszCmdTemplate);
  }
  if ( v9 < 0 )
    goto LABEL_13;
  pv = 0LL;
  CoTaskMemFree(0LL);
  v9 = ((__int64 (__fastcall *)(IUnknown *, __int64, LPVOID *))a2->lpVtbl[1].Release)(a2, 2147647488LL, &pv);
  if ( v9 >= 0 )
  {
    pszCmdTemplate = 0LL;
    hData = 0LL;
    CoTaskMemFree(0LL);
    v9 = ReplaceParameters(
           (unsigned __int16 *)pv,
           &v25,
           v11,
           v12,
           (int)SecuritySet,
           v18,
           v19,
           a2,
           v20,
           &hData,
           (unsigned __int16 **)&pszCmdTemplate);
    if ( v9 >= 0 )
    {
      v13 = SHEvaluateSystemCommandTemplate(pszCmdTemplate, a3, 0LL, a4);
      v14 = hData;
      v9 = v13;
      if ( hData )
      {
        CurrentProcessId = GetCurrentProcessId();
        SHFreeShared(v14, CurrentProcessId);
      }
    }
    CoTaskMemFree((LPVOID)pszCmdTemplate);
  }
  CoTaskMemFree(pv);
  if ( v9 < 0 )
  {
LABEL_13:
    *a3 = 0LL;
    *a4 = 0LL;
  }
  return (unsigned int)v9;
}
