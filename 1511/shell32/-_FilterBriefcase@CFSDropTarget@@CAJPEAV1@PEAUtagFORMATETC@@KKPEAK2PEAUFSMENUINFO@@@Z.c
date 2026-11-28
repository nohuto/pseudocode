/*
 * XREFs of ?_FilterBriefcase@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x18044A5E0
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?ContainsAnyFolders@@YAHPEAUIDataObject@@@Z @ 0x1804479D4 (-ContainsAnyFolders@@YAHPEAUIDataObject@@@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180448DB8 (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x18044AE9C (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z @ 0x18044B394 (-_IsBriefcaseTarget@@YAHPEAUIShellFolder@@@Z.c)
 *     ?_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ @ 0x18044B3F4 (-_IsFromSameBriefcase@CFSDropTarget@@AEAAHXZ.c)
 */

__int64 __fastcall CFSDropTarget::_FilterBriefcase(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  __int64 v10; // rdi
  int v11; // ebx
  int DefaultEffect; // eax
  __int16 v14; // [rsp+40h] [rbp-40h] BYREF
  __int64 v15; // [rsp+48h] [rbp-38h]
  int v16; // [rsp+50h] [rbp-30h]
  int v17; // [rsp+54h] [rbp-2Ch]
  int v18; // [rsp+58h] [rbp-28h]
  STGMEDIUM v19; // [rsp+60h] [rbp-20h] BYREF

  if ( (unsigned int)_IsBriefcaseTarget(*((struct IShellFolder **)this + 5)) )
  {
    if ( !(unsigned int)CFSDropTarget::_IsFromSameBriefcase(this) )
    {
      v19.tymed = 0;
      v10 = *((_QWORD *)this + 8);
      v15 = 0LL;
      v17 = -1;
      v19.hBitmap = 0LL;
      v19.pUnkForRelease = 0LL;
      v14 = 15;
      v16 = 1;
      v18 = 1;
      if ( (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v10 + 24LL))(v10, &v14, &v19) >= 0 )
      {
        v11 = a4 & 1;
        DefaultEffect = 1;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, v11, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, v11, DefaultEffect, 9u, 0, 0, 0, a7);
        if ( (a4 & 1) != 0 && ContainsAnyFolders(*((struct IDataObject **)this + 8)) )
          CFSDropTarget::_AddVerbs(a5, 1, 0, 0xAu, 0, 0, 1, a7);
        ReleaseStgMedium(&v19);
      }
    }
  }
  return 0LL;
}
