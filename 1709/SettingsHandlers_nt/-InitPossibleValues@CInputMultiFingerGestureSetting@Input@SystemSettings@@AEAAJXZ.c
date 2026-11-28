/*
 * XREFs of ?InitPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@AEAAJXZ @ 0x18018D830
 * Callers:
 *     ?GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D4D0 (-GetPossibleValues@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectabl.c)
 *     ?GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z @ 0x18018D680 (-GetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAPEAUIInspectable@@@Z.c)
 *     ?SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundation@Windows@@@Z @ 0x18018DAA0 (-SetValue@CInputMultiFingerGestureSetting@Input@SystemSettings@@UEAAJPEAUIPropertyValue@Foundati.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V?$allocator@U_rdpListener@RemoteDesktop@SystemSettings@@@std@@@std@@QEAA@XZ @ 0x180014A4C (--1-$vector@U_rdpListener@RemoteDesktop@SystemSettings@@V-$allocator@U_rdpListener@RemoteDesktop.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18006D410 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180071274 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?clear@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAXXZ @ 0x180187A5C (-clear@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-$all.c)
 *     ??$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@QEAAXPEBUTouchpadResourceMappingEntry@Input@SystemSettings@@0@Z @ 0x18018CEB4 (--$_Construct@PEBUTouchpadResourceMappingEntry@Input@SystemSettings@@@-$vector@UTouchpadResource.c)
 *     ?push_back@?$vector@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V?$allocator@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@std@@@std@@QEAAX$$QEAV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@Z @ 0x18018DCA0 (-push_back@-$vector@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@V-.c)
 *     ?GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER@@PEA_N@Z @ 0x18018EB5C (-GetShouldAddCustomEntry@CInputTouchPadSingleton@Input@SystemSettings@@QEAAJW4SETTING_IDENTIFIER.c)
 *     ?_Reserve@?$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V?$allocator@UTouchpadResourceMappingEntry@Input@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x180195590 (-_Reserve@-$vector@UTouchpadResourceMappingEntry@Input@SystemSettings@@V-$allocator@UTouchpadRes.c)
 */

// Hidden C++ exception states: #wind=2 #try_helpers=1
__int64 __fastcall SystemSettings::Input::CInputMultiFingerGestureSetting::InitPossibleValues(
        SystemSettings::Input::CInputMultiFingerGestureSetting *this)
{
  __int64 v2; // r14
  __int64 v3; // rdx
  __int64 v4; // r8
  SystemSettings::DataModel ***v5; // rdi
  __int64 v6; // rcx
  const char *v7; // r9
  int ShouldAddCustomEntry; // eax
  unsigned int v9; // ebx
  char *v11; // rbx
  unsigned __int64 v12; // rax
  signed __int64 v13; // rbx
  SystemSettings::DataModel **v14; // rax
  SystemSettings::DataModel **v15; // rbx
  SystemSettings::DataModel **v16; // r15
  unsigned __int16 **v17; // r8
  int ResourceStringById; // eax
  unsigned int v19; // edi
  unsigned __int16 v20[8]; // [rsp+28h] [rbp-30h] BYREF
  __int64 v21; // [rsp+38h] [rbp-20h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  int v23; // [rsp+60h] [rbp+8h] BYREF

  *((_BYTE *)this + 304) = 0;
  v2 = *((_QWORD *)this + 12);
  try
  {
    v3 = *(_QWORD *)(v2 + 32);
    v4 = v3 + 16LL * *(unsigned int *)(v2 + 40);
    *(_OWORD *)v20 = 0LL;
    v21 = 0LL;
    std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Construct<SystemSettings::Input::TouchpadResourceMappingEntry const *>(
      v20,
      v3,
      v4);
    v5 = (SystemSettings::DataModel ***)((char *)this + 248);
    if ( (unsigned __int16 *)((char *)this + 248) != v20 )
    {
      std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)this + 248);
      *v5 = *(SystemSettings::DataModel ***)v20;
      *((_QWORD *)this + 32) = *(_QWORD *)&v20[4];
      *((_QWORD *)this + 33) = v21;
      *(_OWORD *)v20 = 0LL;
      v21 = 0LL;
    }
    std::vector<SystemSettings::RemoteDesktop::_rdpListener>::~vector<SystemSettings::RemoteDesktop::_rdpListener>((__int64)v20);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
                           v7);
  }
  ShouldAddCustomEntry = SystemSettings::Input::CInputTouchPadSingleton::GetShouldAddCustomEntry(
                           v6,
                           *(unsigned int *)(v2 + 16),
                           &v23);
  v9 = ShouldAddCustomEntry;
  if ( ShouldAddCustomEntry >= 0 )
  {
    if ( (_BYTE)v23 )
    {
      v11 = (char *)(v2 + 48);
      v12 = (unsigned __int64)v5[1];
      if ( v2 + 48 >= v12 || *v5 > (SystemSettings::DataModel **)v11 )
      {
        if ( (SystemSettings::DataModel **)v12 == v5[2] )
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v5);
      }
      else
      {
        v13 = v11 - (char *)*v5;
        if ( (SystemSettings::DataModel **)v12 == v5[2] )
          std::vector<SystemSettings::Input::TouchpadResourceMappingEntry>::_Reserve(v5);
        v11 = (char *)*v5 + (v13 & 0xFFFFFFFFFFFFFFF0uLL);
      }
      v14 = v5[1];
      if ( v14 )
        *(_OWORD *)v14 = *(_OWORD *)v11;
      v5[1] += 2;
    }
    std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::clear((__int64 *)this + 34);
    v15 = *v5;
    v16 = v5[1];
    while ( v15 != v16 )
    {
      memset(v20, 0, sizeof(v20));
      v21 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      *(_QWORD *)&v20[4] = -1LL;
      v21 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(*v15, (STRSAFE_LPWSTR *)v20, v17);
      v19 = ResourceStringById;
      if ( ResourceStringById < 0 )
      {
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          (void *)0x53,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
          (const char *)(unsigned int)ResourceStringById);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
        return v19;
      }
      std::vector<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>::push_back(
        (char *)this + 272,
        v20);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v20);
      v15 += 2;
    }
    *((_BYTE *)this + 304) = 1;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x44,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\input\\touchpadgesturehandlers.cpp",
      (const char *)(unsigned int)ShouldAddCustomEntry);
    return v9;
  }
}
