/*
 * XREFs of ?ShowShellInfraCriticalFailureDialogAndWait@@YAJIPEAUHWND__@@@Z @ 0x1804CCDD4
 * Callers:
 *     ?ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z @ 0x1804CD13C (-ShowShellInfrastuctureCriticalFailureDialogWorker@@YAJI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x18008F628 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180105354 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180105768 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ??$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@Details@WRL@Microsoft@@YAJV?$ComPtrRef@V?$ComPtr@VCMessageDialogHelper@@@WRL@Microsoft@@@012@AEAPEAUHWND__@@$$QEAW4ActivationType@CMessageDialogHelper@@@Z @ 0x18037E710 (--$MakeAndInitialize@VCMessageDialogHelper@@V1@AEAPEAUHWND__@@W4ActivationType@1@@D_ea_18037E710.c)
 *     ?AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z @ 0x18037F21C (-AddButton@CMessageDialogHelper@@QEAAJIPEBGW4MessageDialogButtonOptions@@@Z.c)
 *     ?SetContent@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x18038045C (-SetContent@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z @ 0x1803804B8 (-SetTitle@CMessageDialogHelper@@QEAAJPEBG@Z.c)
 *     ?ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z @ 0x180380514 (-ShowMessageDialogAndWait@CMessageDialogHelper@@QEAAJW4tagCOWAIT_FLAGS@@@Z.c)
 */

__int64 __fastcall ShowShellInfraCriticalFailureDialogAndWait(int a1, unsigned __int16 *a2)
{
  int v3; // eax
  __int64 v4; // r8
  int v5; // ebx
  int v6; // esi
  int v7; // eax
  __int64 v8; // r8
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  unsigned int v11; // edx
  int v12; // edi
  int v13; // eax
  __int64 v14; // r8
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  enum tagCOWAIT_FLAGS v18; // edx
  unsigned __int64 v19; // r9
  __int64 v20; // rdx
  int v21; // eax
  unsigned __int16 v23[2]; // [rsp+38h] [rbp-19h] BYREF
  unsigned __int16 *v24; // [rsp+40h] [rbp-11h] BYREF
  CMessageDialogHelper *v25; // [rsp+48h] [rbp-9h] BYREF
  LPVOID v26[3]; // [rsp+50h] [rbp-1h] BYREF
  unsigned __int16 *v27[3]; // [rsp+68h] [rbp+17h] BYREF
  unsigned __int16 *v28[3]; // [rsp+80h] [rbp+2Fh] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B0h] [rbp+5Fh]

  v25 = 0LL;
  *(_DWORD *)v23 = 0;
  v24 = a2;
  v3 = Microsoft::WRL::Details::MakeAndInitialize<CMessageDialogHelper,CMessageDialogHelper,HWND__ * &,enum CMessageDialogHelper::ActivationType>(
         (__int64 *)&v25,
         (__int64 *)&v24,
         (unsigned int *)v23);
  v5 = v3;
  if ( v3 >= 0 )
  {
    memset(v28, 0, sizeof(v28));
    v5 = -2147467259;
    v6 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E1u, v4, (const unsigned __int16 **)&v24, v23)
      || (v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 (LPVOID *)v28,
                 (__int64)v24,
                 v23[0]),
          v6 < 0) )
    {
      v9 = (unsigned int)v6;
      v10 = 70LL;
      goto LABEL_28;
    }
    v7 = CMessageDialogHelper::SetTitle(v25, v28[0]);
    v6 = v7;
    if ( v7 < 0 )
    {
      v9 = (unsigned int)v7;
      v10 = 71LL;
LABEL_28:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)v9);
      v5 = v6;
      goto LABEL_29;
    }
    if ( !a1 || (v11 = 51428, a1 != 1) )
      v11 = 51426;
    memset(v27, 0, sizeof(v27));
    v12 = -2147467259;
    if ( !Windows::Internal::ResourceString::FindAndSize(g_hinst, v11, v8, (const unsigned __int16 **)&v24, v23)
      || (v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (LPVOID *)v27,
                  (__int64)v24,
                  v23[0]),
          v12 < 0) )
    {
      v15 = (unsigned int)v12;
      v16 = 87LL;
      goto LABEL_25;
    }
    v13 = CMessageDialogHelper::SetContent(v25, v27[0]);
    v12 = v13;
    if ( v13 < 0 )
    {
      v15 = (unsigned int)v13;
      v16 = 88LL;
LABEL_25:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v16,
        (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
        (const char *)v15);
      v5 = v12;
      goto LABEL_26;
    }
    memset(v26, 0, sizeof(v26));
    if ( Windows::Internal::ResourceString::FindAndSize(g_hinst, 0xC8E3u, v14, (const unsigned __int16 **)&v24, v23)
      && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                 v26,
                 (__int64)v24,
                 v23[0]),
          v5 >= 0) )
    {
      v17 = CMessageDialogHelper::AddButton((__int64)v25, 0, (const unsigned __int16 *)v26[0], 0);
      v5 = v17;
      if ( v17 >= 0 )
      {
        v21 = CMessageDialogHelper::ShowMessageDialogAndWait(v25, v18);
        v5 = v21;
        if ( v21 >= 0 )
        {
          v5 = 0;
LABEL_23:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v26);
LABEL_26:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v27);
LABEL_29:
          Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v28);
          goto LABEL_30;
        }
        v19 = (unsigned int)v21;
        v20 = 94LL;
      }
      else
      {
        v19 = (unsigned int)v17;
        v20 = 92LL;
      }
    }
    else
    {
      v19 = (unsigned int)v5;
      v20 = 91LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
      (const char *)v19);
    goto LABEL_23;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x43,
    (__int64)"shell\\shell32\\unicpp\\shellinfracriticalerror.cpp",
    (const char *)(unsigned int)v3);
LABEL_30:
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v25);
  return (unsigned int)v5;
}
