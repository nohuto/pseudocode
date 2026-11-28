/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x18044EA30
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x18044ED6C (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18006B6B4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006B908 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180090F98 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1801A75B8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x1802E8FE0 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_1802E8FE0.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x1802E98F4 (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802EACF4 (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1802EAD48 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x1802EAD9C (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 */

__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // esi
  __int64 v7; // r8
  __int64 v8; // rdx
  unsigned int v9; // edx
  int v10; // edi
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  enum tagCOWAIT_FLAGS v14; // edx
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  unsigned __int16 v19[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int16 *v20; // [rsp+40h] [rbp-11h] BYREF
  CMessageDialogHelper *v21; // [rsp+48h] [rbp-9h] BYREF
  const unsigned __int16 *v22[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v23[3]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int16 *v24[3]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v21 = 0LL;
  *(_DWORD *)v19 = 0;
  v20 = a2;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v21,
         (__int64 *)&v20,
         (unsigned int *)v19);
  v5 = v3;
  if ( v3 >= 0 )
  {
    memset(v24, 0, sizeof(v24));
    v5 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E1u, v4, (const unsigned __int16 **)&v20, v19)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v24,
                 (__int64)v20,
                 v19[0]),
          v6 < 0) )
    {
      v8 = 72LL;
      goto LABEL_28;
    }
    v6 = CMessageDialogHelper::SetTitle(v21, v24[0]);
    if ( v6 < 0 )
    {
      v8 = 73LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v8,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v6);
      v5 = v6;
      goto LABEL_29;
    }
    if ( !a1 || (v9 = 51428, a1 != 1) )
      v9 = 51426;
    memset(v23, 0, sizeof(v23));
    v10 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v9, v7, (const unsigned __int16 **)&v20, v19)
      || (v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v23,
                  (__int64)v20,
                  v19[0]),
          v10 < 0) )
    {
      v12 = 89LL;
      goto LABEL_25;
    }
    v10 = CMessageDialogHelper::SetContent(v21, v23[0]);
    if ( v10 < 0 )
    {
      v12 = 90LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v12,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)(unsigned int)v10);
      v5 = v10;
      goto LABEL_26;
    }
    memset(v22, 0, sizeof(v22));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E3u, v11, (const unsigned __int16 **)&v20, v19)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (__int64)v22,
                 (__int64)v20,
                 v19[0]),
          v5 >= 0) )
    {
      v13 = CMessageDialogHelper::AddButton((__int64)v21, 0, v22[0], 0);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v17 = CMessageDialogHelper::ShowMessageDialogAndWait(v21, v14);
        v5 = v17;
        if ( v17 >= 0 )
        {
          v5 = 0;
LABEL_23:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v23);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v24);
          goto LABEL_30;
        }
        v15 = (unsigned int)v17;
        v16 = 96LL;
      }
      else
      {
        v15 = (unsigned int)v13;
        v16 = 94LL;
      }
    }
    else
    {
      v15 = (unsigned int)v5;
      v16 = 93LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v16,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)v15);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x45,
    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    (const char *)(unsigned int)v3);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v21);
  return (unsigned int)v5;
}
