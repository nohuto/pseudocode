/*
 * XREFs of ?GetMetricsForText@DWriteUtil@@YAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@PEAUIDWriteFactory@@PEAUIDWriteTextFormat@@PEAUDWRITE_TEXT_METRICS@@@Z @ 0x1800232FC
 * Callers:
 *     ?GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z @ 0x180022E10 (-GetMinSize@CVirtualDesktopNewElement@@UEAAJPEAUtagSIZE@@@Z.c)
 *     ?_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z @ 0x180023088 (-_RenderBackgroundVisual@CVirtualDesktopNewElement@@IEAAXPEAUID2D1DeviceContext@@AEBUtagSIZE@@@Z.c)
 *     _lambda_8c085a4a379696bcbdbbb269cd946207_::operator() @ 0x180431978 (_lambda_8c085a4a379696bcbdbbb269cd946207_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ @ 0x1801AA5F8 (-GetCount@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_KXZ.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DWriteUtil::GetMetricsForText(_QWORD *a1, _QWORD *a2, __int64 a3, __int64 a4)
{
  int v8; // eax
  __int128 v9; // xmm1
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 Count; // rax
  __int64 v13; // r9
  int v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  _OWORD v18[2]; // [rsp+40h] [rbp-38h] BYREF
  int v19; // [rsp+60h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  __int64 v21; // [rsp+80h] [rbp+8h] BYREF

  memset_0(v18, 0, 0x24uLL);
  v8 = v19;
  v9 = v18[1];
  v21 = 0LL;
  *(_OWORD *)a4 = v18[0];
  *(_OWORD *)(a4 + 16) = v9;
  *(_DWORD *)(a4 + 32) = v8;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Count = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::GetCount(
            a1,
            v10,
            v11,
            *a2);
  v14 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(v13 + 144))(a2, *a1, Count, a3);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 8LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (unsigned int)"Shell\\inc\\dwriteutil.h",
      (const char *)(unsigned int)v14,
      FLOAT_1000000_0);
    goto LABEL_3;
  }
  v14 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v21 + 480LL))(v21, a4);
  v15 = v14;
  if ( v14 < 0 )
  {
    v17 = 9LL;
    goto LABEL_6;
  }
LABEL_3:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  return v15;
}
