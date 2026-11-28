/*
 * XREFs of ??$MakeAndInitialize@VCQueryKnownGameList@@V1@AEAPEBG@Details@WRL@Microsoft@@YAJPEAPEAVCQueryKnownGameList@@AEAPEBG@Z @ 0x180156F4C
 * Callers:
 *     ?CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z @ 0x180156EA0 (-CreateQueryKnownGameListInstance@KnownGameList@@YAJPEAPEAUIQueryKnownGameList@1@PEBG@Z.c)
 * Callees:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x18011A5D8 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 *     ??0CQueryKnownGameList@@QEAA@XZ @ 0x18011A844 (--0CQueryKnownGameList@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180157010 (-Release@-$RuntimeClass@U-$InterfaceList@UIQueryKnownGameList@KnownGameList@@VNil@Details@WRL@Mi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CQueryKnownGameList,CQueryKnownGameList,unsigned short const * &>(
        CQueryKnownGameList **a1,
        unsigned __int16 **a2)
{
  CQueryKnownGameList *v4; // rbx
  CQueryKnownGameList *v5; // rax
  signed int v6; // edi
  void (__fastcall *v7)(CQueryKnownGameList *); // rax

  *a1 = 0LL;
  v4 = 0LL;
  v5 = (CQueryKnownGameList *)operator new(0x80uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v5 )
  {
    v4 = CQueryKnownGameList::CQueryKnownGameList(v5);
    v6 = CQueryKnownGameList::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
    {
      if ( v4 )
        (*(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v4 + 8LL))(v4);
      *a1 = v4;
      v6 = 0;
    }
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v7 = *(void (__fastcall **)(CQueryKnownGameList *))(*(_QWORD *)v4 + 16LL);
    if ( (char *)v7 == (char *)Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release )
      Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<KnownGameList::IQueryKnownGameList,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v4);
    else
      v7(v4);
  }
  return (unsigned int)v6;
}
