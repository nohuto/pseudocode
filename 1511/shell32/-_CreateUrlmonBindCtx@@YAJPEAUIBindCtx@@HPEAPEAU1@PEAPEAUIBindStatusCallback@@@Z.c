/*
 * XREFs of ?_CreateUrlmonBindCtx@@YAJPEAUIBindCtx@@HPEAPEAU1@PEAPEAUIBindStatusCallback@@@Z @ 0x1804636A4
 * Callers:
 *     ?CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z @ 0x1804632D0 (-CreateStorageHandlerViaMoniker@@YAJPEAUIShellItem@@PEAUIBindCtx@@AEBU_GUID@@2PEAPEAX@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180066A60 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     BindCtx_GetMode @ 0x1800DDA94 (BindCtx_GetMode.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall _CreateUrlmonBindCtx(IUnknown *punk, int a2, struct IBindCtx **a3, struct IBindStatusCallback **a4)
{
  HRESULT v8; // ebp
  LPVOID v9; // rax
  IBindStatusCallback *v10; // rsi
  int Mode; // eax
  LPBC ppbc; // [rsp+20h] [rbp-48h] BYREF
  int v14; // [rsp+28h] [rbp-40h] BYREF
  __int64 v15; // [rsp+2Ch] [rbp-3Ch]
  int v16; // [rsp+34h] [rbp-34h]

  *a3 = 0LL;
  *a4 = 0LL;
  v8 = CreateBindCtx(0, &ppbc);
  if ( v8 < 0 )
    return (unsigned int)v8;
  v9 = DirectUI::HAllocAndZero((DirectUI *)0x38);
  v10 = (IBindStatusCallback *)v9;
  if ( v9 )
  {
    *((_QWORD *)v9 + 3) = 0LL;
    *(_QWORD *)v9 = &CBSCLocalCopyHelper::`vftable'{for `IBindStatusCallback'};
    *((_DWORD *)v9 + 4) = 1;
    *((_QWORD *)v9 + 1) = &CBSCLocalCopyHelper::`vftable'{for `IAuthenticate'};
    *((_DWORD *)v9 + 12) = a2;
    IUnknown_Set((IUnknown **)v9 + 5, punk);
  }
  else
  {
    v10 = 0LL;
  }
  if ( !v10 )
  {
    v8 = -2147024882;
    goto LABEL_11;
  }
  v8 = RegisterBindStatusCallback(ppbc, v10, 0LL, 0);
  if ( v8 >= 0 )
  {
    v14 = 16;
    v15 = 0LL;
    v16 = 0;
    Mode = BindCtx_GetMode((__int64)punk, 0);
    HIDWORD(v15) = Mode;
    if ( (Mode & 3) != 0 )
      HIDWORD(v15) = Mode | 0x1000;
    v8 = ((__int64 (__fastcall *)(LPBC, int *))ppbc->lpVtbl->SetBindOptions)(ppbc, &v14);
LABEL_11:
    if ( v8 >= 0 )
    {
      *a3 = ppbc;
      *a4 = v10;
      return (unsigned int)v8;
    }
  }
  ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  if ( v10 )
    ((void (__fastcall *)(IBindStatusCallback *))v10->lpVtbl->Release)(v10);
  return (unsigned int)v8;
}
