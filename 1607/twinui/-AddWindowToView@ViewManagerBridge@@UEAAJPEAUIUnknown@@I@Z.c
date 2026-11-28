/*
 * XREFs of ?AddWindowToView@ViewManagerBridge@@UEAAJPEAUIUnknown@@I@Z @ 0x180124F20
 * Callers:
 *     ?v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z @ 0x1800CB490 (-v_OnWindowCreated@LegacyViewWrapper@@EEAAXW4WindowCreatedType@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Stop@?$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18012319C (-Stop@-$ActivityBase@VViewManagerInteropLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??$Start@AEAIAEAI@AddWindowToView@ViewManagerInteropTraceLogging@@SA?AV01@AEAI0@Z @ 0x180193668 (--$Start@AEAIAEAI@AddWindowToView@ViewManagerInteropTraceLogging@@SA-AV01@AEAI0@Z.c)
 *     ??1AddWindowToView@ViewManagerInteropTraceLogging@@QEAA@XZ @ 0x18019389C (--1AddWindowToView@ViewManagerInteropTraceLogging@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ViewManagerBridge::AddWindowToView(ViewManagerBridge *this, struct IUnknown *a2, unsigned int a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v10; // rdx
  __int64 v11; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v12; // [rsp+40h] [rbp-C8h] BYREF
  unsigned int v13; // [rsp+48h] [rbp-C0h]
  __int128 v14; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v15; // [rsp+60h] [rbp-A8h]
  __int64 v16; // [rsp+68h] [rbp-A0h]
  __m256i v17; // [rsp+70h] [rbp-98h] BYREF
  int v18; // [rsp+90h] [rbp-78h]
  __int64 v19; // [rsp+98h] [rbp-70h]
  _BYTE v20[320]; // [rsp+A8h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+210h] [rbp+108h]

  v19 = -2LL;
  v13 = a3;
  if ( *((_BYTE *)this + 137) )
  {
    v7 = -2147417848;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x187,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)0x80010108LL);
    return v7;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ((void (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
    a2,
    &GUID_884eb994_3fdf_40ff_8800_aa1176f0f45e,
    &v12);
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v12 + 152LL))(v12, &v11);
  v7 = v6;
  if ( v6 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x18D,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_7;
  }
  ViewManagerInteropTraceLogging::AddWindowToView::Start<unsigned int &,unsigned int &>((ViewManagerInteropTraceLogging::AddWindowToView *)v20);
  *((_QWORD *)&v14 + 1) = 0LL;
  v15 = 0LL;
  memset(&v17.m256i_u64[1], 0, 24);
  v18 = 0;
  v16 = 0LL;
  v17.m256i_i32[0] = 0;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int64 *))(**((_QWORD **)this + 12) + 64LL))(
         *((_QWORD *)this + 12),
         a3,
         (char *)&v14 + 8,
         &v17.m256i_u64[1]);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = 402LL;
LABEL_13:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\viewmanagerinterop\\lib\\viewmanagerbridge.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_6;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(**((_QWORD **)this + 12) + 80LL))(
         *((_QWORD *)this + 12),
         a3,
         (unsigned int)v11);
  v7 = v8;
  if ( v8 < 0 )
  {
    v10 = 404LL;
    goto LABEL_13;
  }
  wil::ActivityBase<ViewManagerInteropLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v20);
  v7 = 0;
LABEL_6:
  ViewManagerInteropTraceLogging::AddWindowToView::~AddWindowToView((ViewManagerInteropTraceLogging::AddWindowToView *)v20);
LABEL_7:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  return v7;
}
