/*
 * XREFs of ?_QuickParse@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBG1PEAHH@Z @ 0x180135174
 * Callers:
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x18013540C (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x1800093C0 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ @ 0x1800CF3B0 (-InternalRelease@-$ComPtr@UIShellFolder@@@WRL@Microsoft@@IEAAKXZ.c)
 *     BindCtx_CreateWithObjectParam @ 0x1800D5E60 (BindCtx_CreateWithObjectParam.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z @ 0x18011168C (-SHILCombine@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMIDLIST_RELATIVE@@PEAPEAU1@@Z.c)
 *     SHBindToObject @ 0x180111F50 (SHBindToObject.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_CanContinue@CShellUrl@@AEAAJXZ @ 0x180134F2C (-_CanContinue@CShellUrl@@AEAAJXZ.c)
 *     ?_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1801358E0 (-_ParseSeparator@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CShellUrl::_QuickParse(
        CShellUrl *this,
        const ITEMIDLIST *a2,
        unsigned __int16 *a3,
        const unsigned __int16 *a4,
        int *a5,
        int a6)
{
  int CanContinue; // eax
  HWND DesktopWindow; // rdi
  unsigned int v11; // ebx
  HRESULT v12; // eax
  int v13; // eax
  bool v14; // zf
  __int64 v15; // r14
  int v16; // eax
  int v17; // eax
  struct _ITEMIDLIST_RELATIVE *v18; // rcx
  __int64 v20; // rdx
  LPVOID pv; // [rsp+40h] [rbp-38h] BYREF
  LPBC v22; // [rsp+48h] [rbp-30h] BYREF
  BOOL SecuritySet[2]; // [rsp+50h] [rbp-28h] BYREF
  struct _ITEMIDLIST_RELATIVE *v24; // [rsp+58h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+40h]

  pv = a3;
  CanContinue = CShellUrl::_CanContinue(this);
  DesktopWindow = 0LL;
  v11 = CanContinue;
  if ( CanContinue < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x77E,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)CanContinue);
    return v11;
  }
  *(_QWORD *)SecuritySet = 0LL;
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)SecuritySet);
  v12 = SHBindToObject(0LL, a2, 0LL, &GUID_000214e6_0000_0000_c000_000000000046, (void **)SecuritySet);
  v11 = v12;
  if ( v12 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x781,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v12);
    goto LABEL_13;
  }
  v22 = 0LL;
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
  v13 = BindCtx_CreateWithObjectParam(L"Parse Translate Aliases", 0LL, &v22);
  v11 = v13;
  if ( v13 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x784,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v13);
    goto LABEL_12;
  }
  v14 = (*((_BYTE *)this + 60) & 1) == 0;
  v15 = *(_QWORD *)SecuritySet;
  v24 = 0LL;
  if ( v14 )
    DesktopWindow = GetDesktopWindow();
  v16 = (*(__int64 (__fastcall **)(__int64, HWND, LPBC, LPVOID, _QWORD, struct _ITEMIDLIST_RELATIVE **, _QWORD))(*(_QWORD *)v15 + 24LL))(
          v15,
          DesktopWindow,
          v22,
          pv,
          0LL,
          &v24,
          0LL);
  v11 = v16;
  if ( v16 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x789,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v16);
    goto LABEL_11;
  }
  pv = 0LL;
  v17 = SHILCombine(a2, (const ITEMIDLIST *)v24, (struct _ITEMIDLIST_ABSOLUTE **)&pv);
  v11 = v17;
  if ( v17 < 0 )
  {
    v20 = 1934LL;
LABEL_21:
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\shellurl.cpp",
      (const char *)(unsigned int)v17);
    goto LABEL_10;
  }
  v17 = CShellUrl::_ParseSeparator(this, (const struct _ITEMIDLIST_ABSOLUTE *)pv, a4, a5, a6);
  v11 = v17;
  if ( v17 < 0 )
  {
    v20 = 1937LL;
    goto LABEL_21;
  }
  v11 = 0;
LABEL_10:
  CoTaskMemFree(pv);
LABEL_11:
  v18 = v24;
  v24 = 0LL;
  CoTaskMemFree(v18);
LABEL_12:
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v22);
LABEL_13:
  Microsoft::WRL::ComPtr<IShellFolder>::InternalRelease((CPCSettingsFolder **)SecuritySet);
  return v11;
}
