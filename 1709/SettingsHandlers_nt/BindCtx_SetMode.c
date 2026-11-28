/*
 * XREFs of BindCtx_SetMode @ 0x1801E048C
 * Callers:
 *     ?_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z @ 0x1801E0EA8 (-_CreateFileSysBindCtx@@YAJPEAUIBindCtx@@PEBU_WIN32_FIND_DATAW@@PEAPEAU1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800159B0 (__security_check_cookie.c)
 *     CreateBindCtx_0 @ 0x180017041 (CreateBindCtx_0.c)
 *     ??$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z @ 0x180025ED0 (--$SafeRelease@UIQueryContinue@@@@YAXPEAPEAUIQueryContinue@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_SetMode(IBindCtx *a1, int a2, LPBC *a3)
{
  HRESULT BindCtx_0; // ebx
  _DWORD v8[2]; // [rsp+20h] [rbp-38h] BYREF
  int v9; // [rsp+28h] [rbp-30h]
  int v10; // [rsp+2Ch] [rbp-2Ch]

  BindCtx_0 = 0;
  *a3 = a1;
  if ( a1 )
  {
    ((void (__fastcall *)(IBindCtx *))a1->AddRef)(a1);
  }
  else
  {
    BindCtx_0 = CreateBindCtx_0(0, a3);
    if ( BindCtx_0 < 0 )
      return (unsigned int)BindCtx_0;
  }
  v8[1] = 0;
  v10 = 0;
  v8[0] = 16;
  v9 = a2;
  if ( a1 )
  {
    BindCtx_0 = ((__int64 (__fastcall *)(IBindCtx *, _DWORD *))a1->GetBindOptions)(a1, v8);
    v9 = a2;
  }
  if ( BindCtx_0 < 0
    || (BindCtx_0 = ((__int64 (__fastcall *)(LPBC, _DWORD *))(*a3)->SetBindOptions)(*a3, v8), BindCtx_0 < 0) )
  {
    SafeRelease<IQueryContinue>((__int64 *)a3);
  }
  return (unsigned int)BindCtx_0;
}
