/*
 * XREFs of ?AddContextMenuVerb@CStorageProviderRootsCache@@AEAAJPEAUIInspectable@@@Z @ 0x18038813C
 * Callers:
 *     ?InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x18038A1AC (-InitializeContextMenuVerbs@CStorageProviderRootsCache@@AEAAJPEAUIPropertySet@Collections@Founda.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008BBB4 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z @ 0x1801F9938 (-LookupStringInPropertySet@StateRepoHelpers@@YAJPEAUIInspectable@@PEBGPEAPEAUHSTRING__@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x18038566C (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ?ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z @ 0x18038ABF4 (-ParseCLSID@StateRepoHelpers@@YAJPEBGPEAU_GUID@@@Z.c)
 */

__int64 __fastcall CStorageProviderRootsCache::AddContextMenuVerb(
        CStorageProviderRootsCache *this,
        struct IInspectable *a2)
{
  HSTRING *v4; // r9
  int v5; // eax
  int v6; // ebx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  StateRepoHelpers *StringRawBuffer; // rax
  struct _GUID *v10; // r8
  int v11; // eax
  _QWORD *v12; // rdi
  __int64 v13; // rdx
  _OWORD *v14; // rdx
  HSTRING string; // [rsp+20h] [rbp-28h] BYREF
  unsigned __int16 v17[8]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  WindowsDeleteString(0LL);
  string = 0LL;
  v5 = StateRepoHelpers::LookupStringInPropertySet(
         (StateRepoHelpers *)a2,
         (struct IInspectable *)&stru_18058B878,
         (struct IInspectable *)&string,
         v4);
  v6 = v5;
  if ( v5 >= 0 )
  {
    StringRawBuffer = (StateRepoHelpers *)WindowsGetStringRawBuffer(string, 0LL);
    v11 = StateRepoHelpers::ParseCLSID(StringRawBuffer, v17, v10);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v12 = (_QWORD *)((char *)this + 272);
      v6 = 0;
      v13 = v12[1];
      if ( v13 != v12[3]
        || (v6 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                   (__int64)v12,
                   v13 + 1),
            v6 >= 0) )
      {
        ++v12[1];
        v14 = (_OWORD *)(16LL * v12[1] + *v12 - 16LL);
        if ( v14 )
          *v14 = *(_OWORD *)v17;
        if ( v6 >= 0 )
        {
          v6 = 0;
          goto LABEL_13;
        }
      }
      v7 = (unsigned int)v6;
      v8 = 1228LL;
    }
    else
    {
      v7 = (unsigned int)v11;
      v8 = 1227LL;
    }
  }
  else
  {
    v7 = (unsigned int)v5;
    v8 = 1225LL;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)v8,
    (__int64)"shell\\shell32\\syncrootmanager.cpp",
    (const char *)v7);
LABEL_13:
  WindowsDeleteString(string);
  return (unsigned int)v6;
}
