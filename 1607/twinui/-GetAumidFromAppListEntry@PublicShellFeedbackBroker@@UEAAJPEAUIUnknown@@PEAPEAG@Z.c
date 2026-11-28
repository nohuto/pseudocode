/*
 * XREFs of ?GetAumidFromAppListEntry@PublicShellFeedbackBroker@@UEAAJPEAUIUnknown@@PEAPEAG@Z @ 0x180389E20
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalAddRef@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ @ 0x1800BF7C8 (-InternalAddRef@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF7E8 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800F255C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800F2840 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800FC9DC (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ??$ActivateInstance@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x180389650 (--$ActivateInstance@V-$ComPtr@UIFeedbackBroker@Feedback@Internal@Windows@@@WRL@Microsoft@@@Found.c)
 */

__int64 __fastcall PublicShellFeedbackBroker::GetAumidFromAppListEntry(
        PublicShellFeedbackBroker *this,
        struct IUnknown *a2,
        unsigned __int16 **a3)
{
  unsigned int v5; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  int v8; // eax
  __int64 v9; // rbx
  PCWSTR StringRawBuffer; // rax
  __int64 v11; // r9
  HSTRING string; // [rsp+20h] [rbp-60h] BYREF
  CTaskWindow *v14; // [rsp+28h] [rbp-58h] BYREF
  __int64 v15; // [rsp+30h] [rbp-50h] BYREF
  CDCompAbstractThumbnail *v16; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *v17; // [rsp+40h] [rbp-40h] BYREF
  __int64 v18; // [rsp+48h] [rbp-38h]
  __int64 v19; // [rsp+50h] [rbp-30h]
  HSTRING_HEADER hstringHeader; // [rsp+58h] [rbp-28h] BYREF
  __int64 v21; // [rsp+70h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v16 = (CDCompAbstractThumbnail *)a2;
  Microsoft::WRL::ComPtr<IUnknown>::InternalAddRef((__int64 *)&v16);
  v14 = 0LL;
  v15 = 0LL;
  string = 0LL;
  v17 = 0LL;
  v18 = 0LL;
  v19 = 0LL;
  if ( a2 )
  {
    if ( a3 )
    {
      *a3 = 0LL;
      v21 = 0LL;
      Microsoft::WRL::Wrappers::HStringReference::CreateReference(
        &hstringHeader,
        L"Windows.Internal.Feedback.FeedbackBroker",
        0x29u,
        0x28u);
      v8 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Internal::Feedback::IFeedbackBroker>>(
             v21,
             &v15);
      v5 = v8;
      if ( v8 >= 0 )
      {
        Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
        v8 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CTaskWindow **))a2->QueryInterface)(
               a2,
               &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
               &v14);
        v5 = v8;
        if ( v8 >= 0 )
        {
          v9 = v15;
          WindowsDeleteString(string);
          string = 0LL;
          v8 = (*(__int64 (__fastcall **)(__int64, CTaskWindow *, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, v14, &string);
          v5 = v8;
          if ( v8 >= 0 )
          {
            StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
            v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                   (__int64)&v17,
                   (__int64)StringRawBuffer,
                   0xFFFFFFFFFFFFFFFFuLL,
                   v11);
            v5 = v8;
            if ( v8 >= 0 )
            {
              v5 = 0;
              *a3 = v17;
              v17 = 0LL;
              v19 = 0LL;
              v18 = 0LL;
              goto LABEL_16;
            }
            v6 = 143LL;
          }
          else
          {
            v6 = 141LL;
          }
        }
        else
        {
          v6 = 140LL;
        }
      }
      else
      {
        v6 = 138LL;
      }
      v7 = (unsigned int)v8;
    }
    else
    {
      v5 = -2147024809;
      v6 = 133LL;
      v7 = 2147942487LL;
    }
  }
  else
  {
    v5 = -2147024809;
    v6 = 132LL;
    v7 = 2147942487LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"shell\\twinui\\feedback\\lib\\publicfeedbackbroker.cpp",
    (const char *)v7);
LABEL_16:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v14);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(&v16);
  return v5;
}
