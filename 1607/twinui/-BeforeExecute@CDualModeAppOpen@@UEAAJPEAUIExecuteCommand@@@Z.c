/*
 * XREFs of ?BeforeExecute@CDualModeAppOpen@@UEAAJPEAUIExecuteCommand@@@Z @ 0x1803EE600
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     Template_qq @ 0x1800B89F8 (Template_qq.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 *     ?CompareOrdinalIgnoreCase@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHPEBG_K@Z @ 0x1802B96C4 (-CompareOrdinalIgnoreCase@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Window.c)
 */

__int64 __fastcall CDualModeAppOpen::BeforeExecute(CDualModeAppOpen *this, struct IExecuteCommand *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  int v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v8 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  v5 = ((__int64 (__fastcall *)(struct IExecuteCommand *, GUID *, __int64 *))a2->lpVtbl->QueryInterface)(
         a2,
         &GUID_18b21aa9_e184_4ff0_9f5e_f882d03771b3,
         &v8);
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v8 + 24LL))(v8, &v7);
    if ( v5 >= 0 )
    {
      if ( v7 != 1
        || Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinalIgnoreCase(
             (const WCHAR **)this - 8,
             (const WCHAR *)L"OpenNewWindow",
             -1) == 2 )
      {
        *((_BYTE *)this + 49) = 0;
      }
      else
      {
        v5 = -2147023673;
        *((_BYTE *)this + 49) = 1;
      }
    }
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    Template_qq(v4, &AppsFolder_DualModeVerb_BeforeExecute, v7, v5);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v8);
  return (unsigned int)v5;
}
