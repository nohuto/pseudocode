/*
 * XREFs of BindCtx_CreateWithObjectParam_3 @ 0x1801F9A70
 * Callers:
 *     ?_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1801FA740 (-_GetLocalizableItemFromPath@@YAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     SHSetLocalizedName @ 0x1801FBC00 (SHSetLocalizedName.c)
 * Callees:
 *     BindCtx_AddObjectParam_2 @ 0x1800E1F4C (BindCtx_AddObjectParam_2.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall BindCtx_CreateWithObjectParam_3(__int64 a1, __int64 a2, LPBC *a3)
{
  int v4; // ebx
  LPBC v5; // rcx
  LPBC ppbc; // [rsp+20h] [rbp-18h] BYREF

  *a3 = 0LL;
  v4 = CreateBindCtx(0, &ppbc);
  if ( v4 >= 0 )
  {
    v4 = BindCtx_AddObjectParam_2((__int64)ppbc, (__int64)L"Don't Translate Aliases", 0LL);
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
