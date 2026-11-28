/*
 * XREFs of ?Invoke@COpenCmdPromptAsAdmin@@UEAAJPEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x18037DA30
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180003100 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x18011E400 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ShellExecuteW @ 0x18013EFA0 (ShellExecuteW.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z @ 0x18037E118 (-_GetCmdApplicationAndParams@COpenCmdPromptAsAdmin@@AEAAJPEAUIShellItem@@PEAPEAG1@Z.c)
 */

__int64 __fastcall COpenCmdPromptAsAdmin::Invoke(
        COpenCmdPromptAsAdmin *this,
        struct IShellItemArray *a2,
        struct IBindCtx *a3)
{
  int CmdApplicationAndParams; // ebx
  struct IShellItemArrayVtbl *lpVtbl; // rax
  const WCHAR *v6; // rdx
  LPVOID pv; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v9; // [rsp+38h] [rbp-28h] BYREF
  LPCWSTR lpParameters; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+48h] [rbp-18h] BYREF
  _BYTE v12[8]; // [rsp+50h] [rbp-10h] BYREF

  CmdApplicationAndParams = -2147418113;
  if ( a2 )
  {
    lpVtbl = a2->lpVtbl;
    v11 = 0LL;
    CmdApplicationAndParams = ((__int64 (__fastcall *)(struct IShellItemArray *, __int64 *))lpVtbl->EnumItems)(a2, &v11);
    if ( CmdApplicationAndParams >= 0 )
    {
      v9 = 0LL;
      while ( !(*(unsigned int (__fastcall **)(__int64, __int64, struct IShellItem **, _BYTE *))(*(_QWORD *)v11 + 24LL))(
                 v11,
                 1LL,
                 &v9,
                 v12) )
      {
        pv = 0LL;
        lpParameters = 0LL;
        CoTaskMemFree(0LL);
        CoTaskMemFree(pv);
        CmdApplicationAndParams = COpenCmdPromptAsAdmin::_GetCmdApplicationAndParams(
                                    (COpenCmdPromptAsAdmin *)((char *)this - 16),
                                    v9,
                                    (unsigned __int16 **)&pv,
                                    (unsigned __int16 **)&lpParameters);
        if ( CmdApplicationAndParams >= 0 )
        {
          v6 = L"runas";
          if ( *((_BYTE *)this + 96) )
            v6 = 0LL;
          ShellExecuteW(0LL, v6, (LPCWSTR)pv, lpParameters, 0LL, 5);
        }
        ATL::AtlComPtrAssign((struct IUnknown **)&v9, 0LL);
        CoTaskMemFree((LPVOID)lpParameters);
        CoTaskMemFree(pv);
      }
      ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&v9);
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  return (unsigned int)CmdApplicationAndParams;
}
