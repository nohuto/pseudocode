/*
 * XREFs of ActionCenterExperienceManager_CreateInstance @ 0x1801A3C10
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800DD69C (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DD7D8 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ActionCenterExperienceManager_CreateInstance(__int64 a1, _QWORD *a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // ebx
  LPVOID v6; // rbx
  int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CTaskWindow *v10; // [rsp+48h] [rbp+10h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp+18h] BYREF

  *a2 = 0LL;
  ppv = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  v4 = CoCreateInstance(
         &GUID_8f7d49df_f271_4913_8a85_f73acce31138,
         0LL,
         0x17u,
         &GUID_18368aef_0ed2_4f7a_94a5_20e6988c5224,
         &ppv);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x139,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
      (const char *)(unsigned int)v4);
  }
  else
  {
    v10 = 0LL;
    v6 = ppv;
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
    v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, CTaskWindow **))(*(_QWORD *)v6 + 24LL))(v6, a1, &v10);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x13C,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\factory.cpp",
        (const char *)(unsigned int)v7);
    }
    else
    {
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(&v10);
      v5 = 0;
      *a2 = v10;
    }
    Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(&v10);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppv);
  return v5;
}
