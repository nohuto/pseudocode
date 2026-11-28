/*
 * XREFs of ?_FilterOlePackage@CFSDropTarget@@CAJPEAV1@PEAUtagFORMATETC@@KKPEAK2PEAUFSMENUINFO@@@Z @ 0x180255310
 * Callers:
 *     <none>
 * Callees:
 *     ?_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z @ 0x1801795E0 (-_GetDefaultEffect@CFSDropTarget@@AEAAKKKKK@Z.c)
 *     ?_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z @ 0x180179DAC (-_AddVerbs@CFSDropTarget@@CAXPEAKKKIIIKPEAUFSMENUINFO@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSDropTarget::_FilterOlePackage(
        struct CFSDropTarget *this,
        struct tagFORMATETC *a2,
        char a3,
        int a4,
        unsigned int *a5,
        unsigned int *a6,
        struct FSMENUINFO *a7)
{
  unsigned int v10; // edi
  __int64 v11; // rcx
  char *v12; // rax
  char *v13; // rdx
  __int64 v14; // rcx
  __int64 v15; // rax
  int DefaultEffect; // eax
  STGMEDIUM v18; // [rsp+40h] [rbp-40h] BYREF
  __int16 v19; // [rsp+58h] [rbp-28h] BYREF
  __int64 v20; // [rsp+60h] [rbp-20h]
  int v21; // [rsp+68h] [rbp-18h]
  int v22; // [rsp+6Ch] [rbp-14h]
  int v23; // [rsp+70h] [rbp-10h]

  v10 = 1;
  if ( a6 )
    *a6 = 0;
  v22 = -1;
  v11 = *((_QWORD *)this + 8);
  v19 = word_1806BA8FC;
  v20 = 0LL;
  v21 = 1;
  v23 = 1;
  v18.tymed = 0;
  v18.hBitmap = 0LL;
  v18.pUnkForRelease = 0LL;
  if ( v11 && (*(int (__fastcall **)(__int64, __int16 *, STGMEDIUM *))(*(_QWORD *)v11 + 24LL))(v11, &v19, &v18) >= 0 )
  {
    v12 = (char *)GlobalLock(v18.hBitmap);
    v13 = v12;
    if ( v12 )
    {
      v14 = 196620LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v12 + 4) == 196620LL )
        v14 = 0x46000000000000C0LL - *(_QWORD *)(v12 + 12);
      if ( !v14 )
        goto LABEL_12;
      v15 = 0x11CEC02FF20DA720LL - *(_QWORD *)(v12 + 4);
      if ( *(_QWORD *)(v13 + 4) == 0x11CEC02FF20DA720LL )
        v15 = 0x40E35A0900087B92LL - *(_QWORD *)(v13 + 12);
      if ( !v15 )
      {
LABEL_12:
        DefaultEffect = 0;
        if ( a6 )
        {
          DefaultEffect = CFSDropTarget::_GetDefaultEffect(this, a3, a4 & 3, a4, 1u);
          *a6 = DefaultEffect;
        }
        CFSDropTarget::_AddVerbs(a5, a4 & 3, DefaultEffect, 0xEu, 0xFu, 0, 0, a7);
        v10 = 0;
      }
      GlobalUnlock(v18.hBitmap);
    }
    ReleaseStgMedium(&v18);
  }
  return v10;
}
