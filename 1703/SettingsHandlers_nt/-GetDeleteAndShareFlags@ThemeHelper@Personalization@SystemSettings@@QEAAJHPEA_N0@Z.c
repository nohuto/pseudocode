/*
 * XREFs of ?GetDeleteAndShareFlags@ThemeHelper@Personalization@SystemSettings@@QEAAJHPEA_N0@Z @ 0x18019E830
 * Callers:
 *     ?SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@Z @ 0x180194F70 (-SetProperty@ThemeAction@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAUIInspectable@@@.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800115B0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800138A0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800707F8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

// Hidden C++ exception states: #wind=3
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
  char *FileW; // rax
  __int64 v14; // [rsp+40h] [rbp-20h] BYREF
  void *v15[3]; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  SystemSettings::Personalization::ThemeHelper *v17; // [rsp+90h] [rbp+30h] BYREF
  int v18; // [rsp+A0h] [rbp+40h] BYREF
  BSTR bstrString; // [rsp+A8h] [rbp+48h] BYREF

  v17 = this;
  v15[1] = (void *)-2LL;
  *a3 = 0;
  *a4 = 0;
  v14 = 0LL;
  v7 = *((_QWORD *)&xmmword_180407590 + 1);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 72LL))(v7, a2, &v14);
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
    goto LABEL_22;
  }
  v8 = (*(__int64 (__fastcall **)(__int64, SystemSettings::Personalization::ThemeHelper **))(*(_QWORD *)v14 + 360LL))(
         v14,
         &v17);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 387LL;
    goto LABEL_7;
  }
  v8 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)&xmmword_180407590 + 1) + 88LL))(
         *((_QWORD *)&xmmword_180407590 + 1),
         &v18);
  v9 = v8;
  if ( v8 < 0 )
  {
    v10 = 388LL;
    goto LABEL_7;
  }
  if ( v18 == a2 )
  {
    if ( !(_DWORD)v17 )
      *a4 = 1;
    goto LABEL_21;
  }
  if ( ((unsigned int)v17 & 0xFFFFFFFD) != 0 )
  {
LABEL_21:
    v9 = 0;
    goto LABEL_22;
  }
  bstrString = 0LL;
  v11 = (*(__int64 (__fastcall **)(__int64, __int64, BSTR *))(*(_QWORD *)v14 + 264LL))(v14, 0xFFFFFFFFLL, &bstrString);
  v9 = v11;
  if ( v11 >= 0 )
  {
    FileW = (char *)CreateFileW(bstrString, 0x10000u, 7u, 0LL, 3u, 0x2000000u, 0LL);
    v15[0] = FileW;
    if ( FileW != (char *)-1LL )
    {
      *a3 = 1;
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v15,
        (void *)0xFFFFFFFFFFFFFFFFLL);
      FileW = (char *)v15[0];
    }
    if ( (unsigned __int64)(FileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      CloseHandle(FileW);
    if ( bstrString )
      SysFreeString(bstrString);
    goto LABEL_21;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    (void *)0x18C,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\personalize\\lib\\themehelper.cpp",
    (const char *)(unsigned int)v11);
  if ( bstrString )
    SysFreeString(bstrString);
LABEL_22:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
  return v9;
}
