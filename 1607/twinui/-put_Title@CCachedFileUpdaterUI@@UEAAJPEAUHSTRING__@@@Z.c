/*
 * XREFs of ?put_Title@CCachedFileUpdaterUI@@UEAAJPEAUHSTRING__@@@Z @ 0x180480190
 * Callers:
 *     ?OnShown@CCachedFileUpdaterUI@@UEAAJXZ @ 0x18047F360 (-OnShown@CCachedFileUpdaterUI@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??0AgileGitPtr@@QEAA@AEBV0@@Z @ 0x1800B4AC0 (--0AgileGitPtr@@QEAA@AEBV0@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180156AA8 (-Initialize@String@Internal@Windows@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x180156B4C (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x180156BC8 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?Release@String@Internal@Windows@@QEAAXXZ @ 0x180270DC8 (-Release@String@Internal@Windows@@QEAAXXZ.c)
 *     ?OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z @ 0x1802B3C24 (-OriginateErrorWithResourceString@@YAXJPEAUHINSTANCE__@@I@Z.c)
 *     ?HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ @ 0x1802D0FD4 (-HasEmbeddedNull@StringReference@Internal@Windows@@QEBAHXZ.c)
 *     ??$WeakRefAs@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@@YAJVWeakRef@WRL@Microsoft@@V?$ComPtrRef@V?$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@12@@Z @ 0x180473D78 (--$WeakRefAs@V-$ComPtrRef@V-$ComPtr@UIAppInstanceViewPriv@@@WRL@Microsoft@@@Details@WRL@Microsof.c)
 *     ConstructStringFromCurrentDll @ 0x180575F08 (ConstructStringFromCurrentDll.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CCachedFileUpdaterUI::put_Title(HSTRING *this, HSTRING a2)
{
  Microsoft::WRL::Details::WeakReferenceImpl **v4; // rax
  int v5; // eax
  int v6; // esi
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  int v9; // eax
  HSTRING v10; // rbx
  PCWSTR StringRawBuffer; // rsi
  PCWSTR v12; // rdi
  int v13; // eax
  HLOCAL v14; // rdi
  unsigned __int64 v15; // r9
  __int64 v16; // rdx
  int v17; // eax
  HLOCAL hMem[2]; // [rsp+20h] [rbp-30h] BYREF
  HSTRING v20; // [rsp+30h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  HSTRING string; // [rsp+70h] [rbp+20h] BYREF
  HSTRING v23; // [rsp+80h] [rbp+30h] BYREF
  __int64 v24; // [rsp+88h] [rbp+38h] BYREF

  hMem[1] = (HLOCAL)-2LL;
  v24 = 0LL;
  hMem[0] = &v23;
  v4 = (Microsoft::WRL::Details::WeakReferenceImpl **)AgileGitPtr::AgileGitPtr(
                                                        (AgileGitPtr *)&v23,
                                                        (const struct AgileGitPtr *)(this + 7));
  v5 = WeakRefAs<Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IAppInstanceViewPriv>>>(v4, &v24);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( a2 )
    {
      v23 = a2;
      Windows::Internal::String::Release(this + 8);
      v20 = a2;
      if ( Windows::Internal::StringReference::HasEmbeddedNull(&v20) )
      {
        v6 = -2147024809;
        OriginateErrorWithResourceString(0x80070057, 0LL, 0x480u);
      }
      else
      {
        v6 = Windows::Internal::String::Initialize(this + 8, &v23);
      }
      if ( v6 < 0 )
      {
        v7 = (unsigned int)v6;
        v8 = 39LL;
        goto LABEL_9;
      }
    }
    string = 0LL;
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v24 + 224LL))(v24, &string);
    v6 = v9;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x2C,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v9);
LABEL_27:
      Windows::Internal::String::~String(&string);
      goto LABEL_28;
    }
    v10 = 0LL;
    v23 = 0LL;
    if ( this[8] )
    {
      hMem[0] = 0LL;
      StringRawBuffer = WindowsGetStringRawBuffer(this[8], 0LL);
      v12 = WindowsGetStringRawBuffer(string, 0LL);
      LocalFree(0LL);
      v13 = ConstructStringFromCurrentDll(hMem, 9208LL, v12, StringRawBuffer);
      v6 = v13;
      v14 = hMem[0];
      if ( v13 < 0 )
      {
        v15 = (unsigned int)v13;
        v16 = 52LL;
LABEL_20:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
          (const char *)v15);
        LocalFree(v14);
LABEL_26:
        Windows::Internal::String::~String(&v23);
        goto LABEL_27;
      }
      if ( hMem[0] )
      {
        v6 = Windows::Internal::String::_InitializeHelper(&v23, (const WCHAR *)hMem[0]);
        v10 = v23;
      }
      else
      {
        v6 = -2147467261;
      }
      if ( v6 < 0 )
      {
        v15 = (unsigned int)v6;
        v16 = 55LL;
        goto LABEL_20;
      }
      LocalFree(v14);
    }
    else
    {
      v10 = string;
      string = 0LL;
      WindowsDeleteString(0LL);
      v23 = v10;
    }
    v17 = (*(__int64 (__fastcall **)(__int64, HSTRING))(*(_QWORD *)v24 + 96LL))(v24, v10);
    v6 = v17;
    if ( v17 >= 0 )
      v6 = 0;
    else
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x41,
        (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
        (const char *)(unsigned int)v17);
    goto LABEL_26;
  }
  v7 = (unsigned int)v5;
  v8 = 34LL;
LABEL_9:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\picker\\apptoapp\\cachedfileupdaterui.cpp",
    (const char *)v7);
LABEL_28:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  return (unsigned int)v6;
}
