/*
 * XREFs of ?_FilterSneakernetBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18017A050
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1801795E0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ @ 0x180179678 (-_IsFromSneakernetBriefcase@CFSDropTarget@@AEAAHXZ.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180179DAC (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?ContainsAnyFolders@@YAHPEAUIDataObject@@@Z @ 0x18044A148 (-ContainsAnyFolders@@YAHPEAUIDataObject@@@Z.c)
 */

__int64 __fastcall CFSDropTarget::_FilterSneakernetBriefcase(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  __int64 v12; // rcx
  int DefaultEffect; // eax
  STGMEDIUM v14; // [rsp+40h] [rbp-58h] BYREF

  if ( (unsigned int)CFSDropTarget::_IsFromSneakernetBriefcase(this) )
  {
    v14.tymed = 0;
    v12 = *((_QWORD *)this + 8);
    v14.hBitmap = 0LL;
    v14.pUnkForRelease = 0LL;
    if ( v12 )
    {
      if ( (*(int (__fastcall **)(__int64, struct tagFORMATETC *, STGMEDIUM *))(*(_QWORD *)v12 + 24LL))(v12, a2, &v14) >= 0 )
      {
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 1, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 1, DefaultEffect, 9u, 0, 0, 0, a7);
        if ( (a4 & 1) != 0 && (unsigned int)ContainsAnyFolders(*((struct IDataObject **)this + 8)) )
          CFSDropTarget::_AddVerbs(a5, 1, 0, 0xAu, 0, 0, 1, a7);
        ReleaseStgMedium(&v14);
      }
    }
  }
  return 0LL;
}
