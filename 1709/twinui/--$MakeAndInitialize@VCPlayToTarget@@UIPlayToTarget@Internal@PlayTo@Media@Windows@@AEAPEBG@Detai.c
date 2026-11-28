/*
 * XREFs of ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x1803C5CD4
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803CA124 (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18008156C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??0CPlayToTarget@@QEAA@XZ @ 0x1803C6628 (--0CPlayToTarget@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
        Windows::Media::PlayTo::Internal::IPlayToTarget **result,
        wchar_t **<args_0>)
{
  CPlayToTarget *v4; // rax
  int v5; // edi
  Microsoft::WRL::Wrappers::HString *v6; // rax
  Microsoft::WRL::Wrappers::HString *v7; // rbx
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+30h] [rbp+8h] BYREF

  *result = 0LL;
  v4 = (CPlayToTarget *)operator new(0x98uLL, &std::nothrow);
  if ( v4 )
  {
    CPlayToTarget::CPlayToTarget(v4);
    strRef._pszStringData = *<args_0>;
    v7 = v6;
    v5 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           v6 + 15,
           &strRef,
           v8);
    if ( v5 >= 0 )
      v5 = (*(__int64 (__fastcall **)(Microsoft::WRL::Wrappers::HString *, GUID *, Windows::Media::PlayTo::Internal::IPlayToTarget **))v7->hstr_)(
             v7,
             &GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7,
             result);
    if ( v7 )
      (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *))v7->hstr_ + 2))(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v5;
}
