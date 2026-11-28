/*
 * XREFs of TileIconLoader::GetFallbackIcon @ 0x18057AC14
 * Callers:
 *     TileIconLoader::GetIconAsWicBitmap @ 0x18057AF4C (TileIconLoader--GetIconAsWicBitmap.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??I?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x180165A70 (--I-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     TileIconLoader::GetFallbackIcon_0 @ 0x18057AD6C (TileIconLoader--GetFallbackIcon_0.c)
 */

__int64 __fastcall TileIconLoader::GetFallbackIcon(
        __int64 a1,
        __int64 (__fastcall ***a2)(__int64, GUID *, __int64 *),
        int a3,
        _QWORD *a4)
{
  int v7; // eax
  unsigned int v8; // ebx
  __int64 (__fastcall **v9)(__int64, GUID *, __int64 *); // rbx
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // rdx
  int v13; // eax
  int FallbackIcon_0; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  PCWSTR pszPath; // [rsp+48h] [rbp+10h] BYREF
  int v18; // [rsp+50h] [rbp+18h] BYREF
  __int64 v19; // [rsp+58h] [rbp+20h] BYREF

  v18 = a3;
  *a4 = 0LL;
  v19 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  v7 = (**a2)((__int64)a2, &GUID_b3a4b685_b685_4805_99d9_5dead2873236, &v19);
  v8 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x51,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_13;
  }
  pszPath = 0LL;
  v9 = *a2;
  v10 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,0,std::nullptr_t>>>::operator&((__int64)&pszPath);
  v9[5]((__int64)a2, (GUID *)2147844096LL, (__int64 *)v10);
  v18 = 0;
  if ( pszPath && PathIsExe(pszPath) )
  {
    v12 = 2LL;
  }
  else
  {
    v13 = (*a2)[6]((__int64)a2, (GUID *)0x20000000, (__int64 *)&v18);
    if ( v13 >= 0 )
    {
      if ( (v18 & 0x20000000) != 0 )
      {
        v12 = 3LL;
        goto LABEL_9;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x61,
        (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
        (const char *)(unsigned int)v13);
    }
    v12 = 0LL;
  }
LABEL_9:
  FallbackIcon_0 = TileIconLoader::GetFallbackIcon_0(a1, v12, v11, a4);
  v8 = FallbackIcon_0;
  if ( FallbackIcon_0 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x6A,
      (__int64)"shell\\lib\\tileiconloader\\tileiconloader.cpp",
      (const char *)(unsigned int)FallbackIcon_0);
  if ( pszPath )
    CoTaskMemFree((LPVOID)pszPath);
LABEL_13:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
  return v8;
}
