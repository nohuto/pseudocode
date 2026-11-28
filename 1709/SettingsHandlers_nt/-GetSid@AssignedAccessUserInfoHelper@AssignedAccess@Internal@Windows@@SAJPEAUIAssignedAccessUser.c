/*
 * XREFs of ?GetSid@AssignedAccessUserInfoHelper@AssignedAccess@Internal@Windows@@SAJPEAUIAssignedAccessUserInfo@234@PEAPEAG@Z @ 0x18003C46C
 * Callers:
 *     ?GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@34@1AEAW4ConfigSource@234@@Z @ 0x18003C548 (-GetSingleAppInfo@AAManagerHelper@AssignedAccess@Internal@Windows@@AEAAJAEAEAEAV-$NativeString@V.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0?$CCoTaskMemPtr@G@@QEAA@XZ @ 0x180012A50 (--0-$CCoTaskMemPtr@G@@QEAA@XZ.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004DE34 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_ptr@EU?$function_deleter@P6AXPEAX@Z$1?CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ @ 0x1800807E4 (--1-$unique_ptr@EU-$function_deleter@P6AXPEAX@Z$1-CoTaskMemFree@@YAX0@Z@wil@@@wistd@@QEAA@XZ.c)
 *     ??1String@Internal@Windows@@QEAA@XZ @ 0x1800C9B40 (--1String@Internal@Windows@@QEAA@XZ.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAUHSTRING__@@XZ @ 0x18015621C (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1-WindowsDele.c)
 *     ?make_cotaskmem_string_nothrow@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@1@PEBG_K@Z @ 0x18015DAAC (-make_cotaskmem_string_nothrow@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEA.c)
 */

__int64 __fastcall Windows::Internal::AssignedAccess::AssignedAccessUserInfoHelper::GetSid(
        struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *a1,
        unsigned __int16 **a2)
{
  unsigned int v4; // ebx
  __int64 v5; // rbx
  __int64 v6; // rax
  int v7; // eax
  PCWSTR StringRawBuffer; // rax
  unsigned __int16 *v9; // rax
  int v11; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  unsigned __int16 *v13; // [rsp+30h] [rbp+8h] BYREF
  HSTRING string; // [rsp+40h] [rbp+18h] BYREF

  if ( a1 )
  {
    *a2 = 0LL;
    CCoTaskMemPtr<unsigned short>::CCoTaskMemPtr<unsigned short>(&string);
    v5 = *(_QWORD *)a1;
    v6 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,0,std::nullptr_t>>>::operator&(&string);
    v7 = (*(__int64 (__fastcall **)(struct Windows::Internal::AssignedAccess::IAssignedAccessUserInfo *, __int64))(v5 + 48))(
           a1,
           v6);
    v4 = v7;
    if ( v7 >= 0 )
    {
      StringRawBuffer = WindowsGetStringRawBuffer(string, 0LL);
      wil::make_cotaskmem_string_nothrow(&v13, StringRawBuffer, -1LL);
      v9 = v13;
      v13 = 0LL;
      v4 = 0;
      *a2 = v9;
      wistd::unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>::~unique_ptr<unsigned char,wil::function_deleter<void (*)(void *),&void CoTaskMemFree(void *)>>(&v13);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        (void *)0x27,
        (__int64)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
        (const char *)(unsigned int)v7);
    }
    Windows::Internal::String::~String((Windows::Internal::String *)&string);
  }
  else
  {
    v4 = -2147467261;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x24,
      (unsigned int)"internal\\onecoreuapbase\\inc\\embedded\\assignedaccessconfigurationhelper.h",
      (const char *)0x80004003LL,
      v11);
  }
  return v4;
}
