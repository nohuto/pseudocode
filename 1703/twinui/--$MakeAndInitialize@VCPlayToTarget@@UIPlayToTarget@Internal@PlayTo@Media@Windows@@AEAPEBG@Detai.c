/*
 * XREFs of ??$MakeAndInitialize@VCPlayToTarget@@UIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAUIPlayToTarget@Internal@PlayTo@Media@Windows@@AEAPEBG@Z @ 0x1803FB6D4
 * Callers:
 *     ?_Connect@CPlayToCharmSession@@AEAAJPEBG@Z @ 0x1803FFA1C (-_Connect@CPlayToCharmSession@@AEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800FEA34 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ??$Set@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappers@WRL@Microsoft@@QEAAJAEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@UDummy@Details@23@@Z @ 0x18018724C (--$Set@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@HString@Wrappe.c)
 *     ??0CPlayToTarget@@QEAA@XZ @ 0x1803FC02C (--0CPlayToTarget@@QEAA@XZ.c)
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CPlayToTarget,Windows::Media::PlayTo::Internal::IPlayToTarget,unsigned short const * &>(
        Windows::Media::PlayTo::Internal::IPlayToTarget **ppvObject,
        wchar_t **arg1)
{
  Microsoft::WRL::Wrappers::HString *v4; // rbx
  CPlayToTarget *v5; // rax
  int v6; // edi
  Microsoft::WRL::Wrappers::HString *v7; // rax
  Microsoft::WRL::Details::Dummy v8; // r8
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short> > strRef; // [rsp+30h] [rbp+8h] BYREF

  *ppvObject = 0LL;
  v4 = 0LL;
  v5 = (CPlayToTarget *)operator new(0x80uLL, &std::nothrow);
  if ( v5 )
  {
    CPlayToTarget::CPlayToTarget(v5);
    v4 = v7;
    strRef._pszStringData = *arg1;
    v6 = Microsoft::WRL::Wrappers::HString::Set<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>(
           v7 + 12,
           &strRef,
           v8);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(Microsoft::WRL::Wrappers::HString *, GUID *, Windows::Media::PlayTo::Internal::IPlayToTarget **))v4->hstr_)(
             v4,
             &GUID_6156dcf0_5a24_4b0b_b3cb_2f5fc8d6e4f7,
             ppvObject);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
    (*((void (__fastcall **)(Microsoft::WRL::Wrappers::HString *))v4->hstr_ + 2))(v4);
  return (unsigned int)v6;
}
