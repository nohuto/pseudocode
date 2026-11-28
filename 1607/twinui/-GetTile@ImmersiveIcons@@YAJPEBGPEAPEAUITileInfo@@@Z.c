/*
 * XREFs of ?GetTile@ImmersiveIcons@@YAJPEBGPEAPEAUITileInfo@@@Z @ 0x180062A08
 * Callers:
 *     ?LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800632B0 (-LoadImmersiveIcon@ImmersiveIcons@@YAJUtagSIZE@@00I_NPEBGPEAPEAUHBITMAP__@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall ImmersiveIcons::GetTile(ImmersiveIcons *this, const unsigned __int16 *a2, struct ITileInfo **a3)
{
  HRESULT v5; // eax
  unsigned __int32 v6; // ebx
  int v7; // eax
  __int64 v9; // rdx
  int ppv; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  __int64 v12; // [rsp+48h] [rbp+10h] BYREF
  LPVOID v13; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a2 = 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  v5 = CoCreateInstance(
         &GUID_4661626c_9f41_40a9_b3f5_5580e80cb347,
         0LL,
         4u,
         &GUID_93af7f9c_2f24_4377_be59_a3a109d0ac64,
         &v13);
  v6 = v5;
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x47,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v5,
      ppv);
    goto LABEL_5;
  }
  v12 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  v7 = VE_CreateApplicationInformation(this, &v12);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = 74LL;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\lib\\immersiveapphelpers\\immersiveappiconhelpers.cpp",
      (const char *)(unsigned int)v7,
      ppv);
    goto LABEL_4;
  }
  v7 = (*(__int64 (__fastcall **)(LPVOID, __int64, const WCHAR *, const unsigned __int16 *))(*(_QWORD *)v13 + 56LL))(
         v13,
         v12,
         &pszDefault,
         a2);
  v6 = v7;
  if ( v7 < 0 )
  {
    v9 = 76LL;
    goto LABEL_9;
  }
LABEL_4:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
LABEL_5:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v13);
  return v6;
}
