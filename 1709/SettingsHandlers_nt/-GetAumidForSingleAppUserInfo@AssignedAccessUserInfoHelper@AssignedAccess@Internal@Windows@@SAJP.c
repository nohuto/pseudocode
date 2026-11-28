/*
 * XREFs of ?GetAumidForSingleAppUserInfo@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAPEAG@Z @ 0x18003C068
 * Callers:
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ @ 0x180028DA4 (--1-$CComPtr@UIConnectionInfo@@@ATL@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C9B40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x18015621C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18015DAAC (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetAumidForSingleAppUserInfo(
        struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *a1,
        unsigned __int16 **a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rax
  int v5; // eax
  __int64 v6; // rdx
  int v7; // eax
  __int64 v8; // rdx
  int v9; // eax
  _QWORD *v10; // rbx
  __int64 v11; // rdi
  __int64 v12; // rax
  int v13; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v15; // rax
  __int64 v17; // [rsp+20h] [rbp-20h] BYREF
  unsigned __int16 *v18; // [rsp+28h] [rbp-18h] BYREF
  HSTRING string; // [rsp+30h] [rbp-10h] BYREF
  _QWORD *v20; // [rsp+38h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  char v22; // [rsp+60h] [rbp+20h] BYREF
  int v23; // [rsp+70h] [rbp+30h] BYREF
  __int64 v24; // [rsp+78h] [rbp+38h] BYREF

  if ( a1 )
  {
    *a2 = 0LL;
    v4 = *(_QWORD *)a1;
    v17 = 0LL;
    v5 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, __int64 *))(v4 + 56))(
           a1,
           &v17);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 57LL;
LABEL_7:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)v6,
        (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v5);
LABEL_25:
      ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v17);
      return v3;
    }
    v22 = 0;
    v5 = (*(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v17 + 72LL))(v17, &v22);
    v3 = v5;
    if ( v5 < 0 )
    {
      v6 = 60LL;
      goto LABEL_7;
    }
    if ( !v22 )
    {
      v3 = -2147024809;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x3E,
        (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
        (const char *)0x80070057LL,
        v17);
      goto LABEL_25;
    }
    v24 = 0LL;
    v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v17 + 88LL))(v17, &v24);
    v3 = v7;
    if ( v7 >= 0 )
    {
      v23 = 0;
      v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v24 + 56LL))(v24, &v23);
      v3 = v7;
      if ( v7 >= 0 )
      {
        if ( v23 == 1 )
        {
          v20 = 0LL;
          v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD **))(*(_QWORD *)v24 + 48LL))(v24, 0LL, &v20);
          v3 = v9;
          if ( v9 >= 0 )
          {
            CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&string);
            v10 = v20;
            v11 = *v20;
            v12 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
            v13 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v11 + 48))(v10, v12);
            v3 = v13;
            if ( v13 >= 0 )
            {
              StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
              wil::make_cotaskmem_string_nothrow(&v18, StringRawBuffer, -1LL);
              v15 = v18;
              v18 = 0LL;
              v3 = 0;
              *a2 = v15;
              wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v18);
            }
            else
            {
              wil::details::in1diag3::Return_Hr_NoOriginate(
                retaddr,
                (void *)0x4A,
                (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
                (const char *)(unsigned int)v13);
            }
            Windows::Internal::String::~String((Windows::Internal::String *)&string);
          }
          else
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              (void *)0x48,
              (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
              (const char *)(unsigned int)v9);
          }
          ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>((__int64 *)&v20);
        }
        else
        {
          v3 = -2147418113;
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x45,
            (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
            (const char *)0x8000FFFFLL,
            v17);
        }
        goto LABEL_24;
      }
      v8 = 67LL;
    }
    else
    {
      v8 = 65LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v8,
      (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
      (const char *)(unsigned int)v7);
LABEL_24:
    ATL::CComPtr<IConnectionInfo>::~CComPtr<IConnectionInfo>(&v24);
    goto LABEL_25;
  }
  v3 = -2147467261;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x36,
    (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
    (const char *)0x80004003LL,
    v17);
  return v3;
}
