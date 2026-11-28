/*
 * XREFs of ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x18005B764
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x18005EC7C (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180044510 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ??0CQueryKnownGameList@@QEAA@XZ @ 0x1800447FC (--0CQueryKnownGameList@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameList@KnownGameList@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18005B830 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIQueryKnownGameL.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800EE88C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
        CQueryKnownGameList **result,
        const wchar_t **<args_0>)
{
  CQueryKnownGameList *v4; // rax
  CQueryKnownGameList *v5; // rax
  CQueryKnownGameList *v6; // rbx
  int v7; // edi
  unsigned int (__fastcall *Release)(IUnknown *); // rax

  *result = 0LL;
  v4 = (CQueryKnownGameList *)operator new(0x320uLL, &std::nothrow);
  if ( v4 )
  {
    CQueryKnownGameList::CQueryKnownGameList(v4);
    v6 = v5;
    v7 = CQueryKnownGameList::RuntimeClassInitialize(v5, *<args_0>);
    if ( v7 >= 0 )
    {
      if ( v6 )
        v6->AddRef(v6);
      *result = v6;
      v7 = 0;
    }
    if ( v6 )
    {
      Release = v6->Release;
      if ( (char *)Release == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release )
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,KnownGameList::IQueryKnownGameList>::Release(v6);
      else
        Release(v6);
    }
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v7;
}
