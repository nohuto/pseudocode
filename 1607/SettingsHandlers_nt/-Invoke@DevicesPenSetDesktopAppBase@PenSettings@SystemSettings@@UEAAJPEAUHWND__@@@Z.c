/*
 * XREFs of ?Invoke@DevicesPenSetDesktopAppBase@PenSettings@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x1801C3290
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ @ 0x18000FD4C (--1-$AutoTlsPtr@UTracingContext@TracingInternal@@@TracingInternal@@QEAA@XZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180010CD8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x1800193A0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18003FAF0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180052584 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x180058550 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 *     WPP_SF_sq @ 0x18005D5E0 (WPP_SF_sq.c)
 *     WPP_SF_sqd @ 0x18005D650 (WPP_SF_sqd.c)
 *     ??$?0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z @ 0x1801BE86C (--$-0$04@StringReference@Internal@Windows@@QEAA@AEAY04$$CBG@Z.c)
 *     ??$?0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z @ 0x1801BE8B8 (--$-0$0CH@@StringReference@Internal@Windows@@QEAA@AEAY0CH@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801BE998 (--$ActivateInstance@V-$ComPtr@UIFileOpenPicker@Pickers@Storage@Windows@@@WRL@Microsoft@@@Foundat.c)
 *     ??$StartOperationAndThenAgileCallback@U?$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@U?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@23@V_lambda_097b268e76687fcf668eaef879b1df87_@@@@YAJPEAU?$IAsyncOperation@PEAVStorageFile@Storage@Windows@@@Foundation@Windows@@$$QEAV_lambda_097b268e76687fcf668eaef879b1df87_@@@Z @ 0x1801BF4BC (--$StartOperationAndThenAgileCallback@U-$IAsyncOperationCompletedHandler@PEAVStorageFile@Storage.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1801C2F64 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall SystemSettings::PenSettings::DevicesPenSetDesktopAppBase::Invoke(
        SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *this,
        HWND a2)
{
  int *Value; // rdi
  unsigned int v4; // ecx
  __int64 *v5; // rax
  int v6; // eax
  int v7; // ebx
  __int64 v8; // rdx
  HSTRING *v9; // r8
  int ResourceStringById; // eax
  __int64 v11; // rdx
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rbx
  int v16; // eax
  unsigned int v17; // edx
  __int64 v18; // r14
  int v20; // [rsp+30h] [rbp-81h]
  __int64 v21; // [rsp+38h] [rbp-79h] BYREF
  DWORD v22; // [rsp+40h] [rbp-71h] BYREF
  __int64 v23; // [rsp+48h] [rbp-69h] BYREF
  HSTRING string; // [rsp+50h] [rbp-61h] BYREF
  __int64 v25; // [rsp+58h] [rbp-59h] BYREF
  SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *v26; // [rsp+60h] [rbp-51h] BYREF
  int TlsValue; // [rsp+68h] [rbp-49h] BYREF
  __int64 v28[3]; // [rsp+70h] [rbp-41h] BYREF
  HSTRING v29; // [rsp+88h] [rbp-29h] BYREF
  HSTRING v30; // [rsp+A8h] [rbp-9h] BYREF
  HSTRING v31; // [rsp+C8h] [rbp+17h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+110h] [rbp+5Fh]

  v28[1] = -2LL;
  Value = (int *)TlsGetValue(__g_tracingTlsSlot);
  v22 = -1;
  if ( !Value )
  {
    Value = &TlsValue;
    TlsValue = 0;
    v22 = __g_tracingTlsSlot;
    TlsSetValue(__g_tracingTlsSlot, &TlsValue);
  }
  v28[2] = (__int64)Value;
  if ( Value )
    ++*Value;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
  {
    v4 = 5 * *Value;
    if ( v4 > 0x1E1 )
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                                                                                                "
        "                                ",
        this);
    else
      WPP_SF_sq(
        *((_QWORD *)WPP_GLOBAL_Control + 2),
        0x16u,
        &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
        &asc_1803B1D80[479LL - v4],
        this);
  }
  v21 = 0LL;
  v5 = (__int64 *)Windows::Internal::StringReference::StringReference(&v31, L"Windows.Storage.Pickers.FileOpenPicker");
  v6 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Storage::Pickers::IFileOpenPicker>>(
         *v5,
         &v21);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 634LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_47;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 88LL))(v21, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 635LL;
    goto LABEL_16;
  }
  v6 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 56LL))(v21, 1LL);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 636LL;
    goto LABEL_16;
  }
  string = 0LL;
  WindowsDeleteString(0LL);
  string = 0LL;
  ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                         (const WCHAR *)L"SystemSettings_Devices_Pen_DesktopAppPicker_ChooseApplication",
                         &string,
                         v9);
  v7 = ResourceStringById;
  if ( ResourceStringById >= 0 )
  {
    ResourceStringById = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v21 + 104LL))(v21, string);
    v7 = ResourceStringById;
    if ( ResourceStringById < 0 )
    {
      v11 = 640LL;
      goto LABEL_21;
    }
    v23 = 0LL;
    Windows::Internal::StringReference::StringReference(&v29, L".exe");
    v12 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    v13 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 112LL))(v12, &v23);
    v7 = v13;
    if ( v13 >= 0 )
    {
      v13 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 104LL))(v23, v29);
      v7 = v13;
      if ( v13 >= 0 )
      {
        Windows::Internal::StringReference::StringReference(&v30, L".lnk");
        v13 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v23 + 104LL))(v23, v30);
        v7 = v13;
        if ( v13 >= 0 )
        {
          v25 = 0LL;
          v15 = v21;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          v16 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v15 + 120LL))(v15, &v25);
          v7 = v16;
          if ( v16 >= 0 )
          {
            v28[0] = (__int64)this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
            v26 = this;
            Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v26);
            v7 = StartOperationAndThenAgileCallback<Windows::Foundation::IAsyncOperationCompletedHandler<Windows::Storage::StorageFile *>,Windows::Foundation::IAsyncOperation<Windows::Storage::StorageFile *>,_lambda_097b268e76687fcf668eaef879b1df87_>(
                   v25,
                   &v26);
            if ( this )
            {
              v26 = 0LL;
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 16LL))(this);
            }
            if ( v7 >= 0 )
            {
              if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control && *((char *)WPP_GLOBAL_Control + 28) < 0 )
              {
                v17 = 5 * *Value;
                if ( v17 > 0x1E1 )
                  v18 = 0LL;
                else
                  v18 = 479LL - v17;
                v20 = 0;
                WPP_SF_sqd(
                  *((_QWORD *)WPP_GLOBAL_Control + 2),
                  0x17u,
                  &WPP_b4160b95c23d3acfb0d1ab8ae31c82d9_Traceguids,
                  &asc_1803B1D80[v18],
                  this,
                  v20);
              }
              v7 = 0;
            }
            else
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x295,
                (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
                (const char *)(unsigned int)v7);
            }
            if ( this )
            {
              v28[0] = 0LL;
              (*(void (__fastcall **)(SystemSettings::PenSettings::DevicesPenSetDesktopAppBase *))(*(_QWORD *)this + 16LL))(this);
            }
          }
          else
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x289,
              (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
              (const char *)(unsigned int)v16);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
          goto LABEL_45;
        }
        v14 = 646LL;
      }
      else
      {
        v14 = 644LL;
      }
    }
    else
    {
      v14 = 643LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
      (const char *)(unsigned int)v13);
LABEL_45:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
    goto LABEL_46;
  }
  v11 = 639LL;
LABEL_21:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v11,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\pen\\lib\\penbuttoncustomization.cpp",
    (const char *)(unsigned int)ResourceStringById);
LABEL_46:
  WindowsDeleteString(string);
  string = 0LL;
LABEL_47:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( Value )
    --*Value;
  TracingInternal::AutoTlsPtr<TracingInternal::TracingContext>::~AutoTlsPtr<TracingInternal::TracingContext>(&v22);
  return (unsigned int)v7;
}
