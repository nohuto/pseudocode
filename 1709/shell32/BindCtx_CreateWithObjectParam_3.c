/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x1801FAB88
 * Callers:
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FB830 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHSetLocalizedName @ 0x1801FCCF0 (SHSetLocalizedName.c)
 * Callees:
 *     BindCtx_AddObjectParam @ 0x180031FC4 (BindCtx_AddObjectParam.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(__int64 a1, __int64 a2, LPBC *a3)
{
  HRESULT v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam((CThreadBindCtx *)ppbc, L"Don't Translate Aliases", 0LL);
    if ( v4 >= 0 )
    {
      v5 = ppbc;
      *a3 = ppbc;
      ((void (__fastcall *)(LPBC))v5->lpVtbl->AddRef)(v5);
    }
    ((void (__fastcall *)(LPBC))ppbc->lpVtbl->Release)(ppbc);
  }
  return (unsigned int)v4;
}
