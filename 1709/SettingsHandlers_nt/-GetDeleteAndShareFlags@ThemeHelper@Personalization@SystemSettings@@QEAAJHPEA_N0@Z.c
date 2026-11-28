/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x1801743C0
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x18016B140 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E250 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000EEDC (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x18003C9F0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18006A364 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::Personalization::ThemeHelper::GetDeleteAndShareFlags(
        SystemSettings::Personalization::ThemeHelper *this,
        unsigned int a2,
        bool *a3,
        bool *a4)
{
  __int64 v7; // rbx
  int v8; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // eax
  BSTR bstrString; // [rsp+40h] [rbp-20h] BYREF
  HANDLE hObject[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v16; // [rsp+90h] [rbp+30h] BYREF
  int v17; // [rsp+A0h] [rbp+40h] BYREF
  __int64 v18; // [rsp+A8h] [rbp+48h] BYREF

  v16 = this;
  hObject[1] = (HANDLE)-2LL;
  *a3 = 0;
  *a4 = 0;
  v18 = 0LL;
  v7 = *((_QWORD *)&xmmword_1803BABD0 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, a2, &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 386LL;
LABEL_7:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v10,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
      (const char *)(unsigned int)v8);
    goto LABEL_21;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, SystemSettings::Personalization::ThemeHelper **))(*(_QWORD *)v18 + 344LL))(
         v18,
         &v16);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 387LL;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_1803BABD0 + 1) + 88LL))(
         *((_QWORD *)&xmmword_1803BABD0 + 1),
         &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 388LL;
    goto LABEL_7;
  }
  if ( v17 == a2 )
  {
    if ( !(_DWORD)v16 )
      *a4 = 1;
    goto LABEL_20;
  }
  if ( ((unsigned int)v16 & 0xFFFFFFFD) != 0 )
  {
LABEL_20:
    v9 = 0;
    goto LABEL_21;
  }
  bstrString = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v18 + 248LL))(v18, 0xFFFFFFFFLL, &bstrString);
  v9 = v11;
  if ( v11 >= 0 )
  {
    hObject[0] = CreateFileW(bstrString, 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    if ( hObject[0] != (HANDLE)-1LL )
    {
      *a3 = 1;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        hObject,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      if ( (((unsigned __int64)hObject[0] + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        CloseHandle(hObject[0]);
    }
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_20;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x18C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v11);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return v9;
}
