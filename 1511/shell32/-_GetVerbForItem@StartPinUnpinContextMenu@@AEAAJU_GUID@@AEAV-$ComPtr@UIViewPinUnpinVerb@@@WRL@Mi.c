/*
 * XREFs of ?_GetVerbForItem@StartPinUnpinContextMenu@@AEAAJU_GUID@@AEAV?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Z @ 0x180598BA8
 * Callers:
 *     ?QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z @ 0x180597AE0 (-QueryContextMenu@StartPinUnpinContextMenu@@UEAAJPEAUHMENU__@@IIII@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ??1?$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ @ 0x18021F9D0 (--1-$ComPtr@UIViewPinUnpinController@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??B?$ComPtrRef@V?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAUIViewPinUnpinVerb@@XZ @ 0x180288C40 (--B-$ComPtrRef@V-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAPEAU.c)
 *     ??$?8UIViewPinUnpinVerb@@@WRL@Microsoft@@YA_NAEBV?$ComPtr@UIViewPinUnpinVerb@@@01@$$T@Z @ 0x18059636C (--$-8UIViewPinUnpinVerb@@@WRL@Microsoft@@YA_NAEBV-$ComPtr@UIViewPinUnpinVerb@@@01@$$T@Z.c)
 *     ?CopyTo@?$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@QEBAJPEAPEAUIViewPinUnpinVerb@@@Z @ 0x180596F74 (-CopyTo@-$ComPtr@UIViewPinUnpinVerb@@@WRL@Microsoft@@QEBAJPEAPEAUIViewPinUnpinVerb@@@Z.c)
 *     CreateViewPinUnpinControllerWithStockFactory @ 0x1805BAE14 (CreateViewPinUnpinControllerWithStockFactory.c)
 */

__int64 __fastcall StartPinUnpinContextMenu::_GetVerbForItem(__int64 a1, __int128 *a2, __int64 a3)
{
  __int64 v5; // rcx
  int v6; // eax
  unsigned int v7; // ebx
  __int128 v8; // xmm1
  _QWORD *v9; // rbx
  __int64 v10; // rsi
  __int64 *v11; // rdi
  int v12; // eax
  __int64 v13; // rdx
  __int64 *v14; // rax
  __int128 v16; // [rsp+20h] [rbp-50h] BYREF
  __int128 v17; // [rsp+30h] [rbp-40h] BYREF
  __int128 v18; // [rsp+40h] [rbp-30h] BYREF
  __int64 v19; // [rsp+50h] [rbp-20h] BYREF
  _QWORD *v20; // [rsp+58h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  v20 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v20);
  v6 = CreateViewPinUnpinControllerWithStockFactory(v5, &v20);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v8 = *a2;
    v19 = 0LL;
    v9 = v20;
    *(_QWORD *)&v16 = 0x4DC24278C960BB62LL;
    *((_QWORD *)&v16 + 1) = 0xD0C3C46FFF24828FuLL;
    v10 = *v20;
    v18 = v16;
    v17 = v8;
    *(_QWORD *)&v16 = &v19;
    v11 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)&v16);
    v12 = (*(__int64 (__fastcall **)(_QWORD *, __int128 *, __int128 *, __int64 *))(v10 + 24))(v9, &v17, &v18, v11);
    v7 = v12;
    if ( v12 >= 0 )
    {
      if ( Microsoft::WRL::operator==<IViewPinUnpinVerb>(&v19) )
      {
        v7 = -2147024891;
LABEL_11:
        Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>(&v19);
        goto LABEL_12;
      }
      *(_QWORD *)&v16 = a3;
      v14 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IViewPinUnpinVerb>>::operator IViewPinUnpinVerb * *((__int64 **)&v16);
      v12 = Microsoft::WRL::ComPtr<IViewPinUnpinVerb>::CopyTo(&v19, v14);
      v7 = v12;
      if ( v12 >= 0 )
      {
        v7 = 0;
        goto LABEL_11;
      }
      v13 = 890LL;
    }
    else
    {
      v13 = 886LL;
    }
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v13,
      (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_11;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x373,
    (__int64)"shell\\shell32\\pintostartcontextmenu.cpp",
    (const char *)(unsigned int)v6);
LABEL_12:
  Microsoft::WRL::ComPtr<IViewPinUnpinController>::~ComPtr<IViewPinUnpinController>((__int64 *)&v20);
  return v7;
}
