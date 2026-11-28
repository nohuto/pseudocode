/*
 * XREFs of ?Create_SearchStoreCommand@@YAJPEAUIUnknown@@PEAVCSimpleTaskItem@@HAEBU_GUID@@PEAPEAX@Z @ 0x18026E7C4
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x18026E574 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18016637C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z @ 0x1802664AC (--0CSimpleUICommand@@IEAA@PEAUIUnknown@@PEAVCSimpleTaskItem@@HPEAUIEnumUICommand@@@Z.c)
 *     ?Release@CCommandStoreShimBase@@UEAAKXZ @ 0x180266F10 (-Release@CCommandStoreShimBase@@UEAAKXZ.c)
 *     ?QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180271CE0 (-QueryInterface@CSearchStoreCommand@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 */

__int64 __fastcall Create_SearchStoreCommand(
        struct IUnknown *a1,
        struct CSimpleTaskItem *a2,
        __int64 a3,
        const struct _GUID *a4,
        void **ppv)
{
  CSimpleUICommand *v6; // rax
  CSimpleUICommand *v7; // rbx
  unsigned int Interface; // edi

  *ppv = 0LL;
  v6 = (CSimpleUICommand *)operator new((DirectUI *)0x48, (const struct std::nothrow_t *)&std::nothrow);
  v7 = v6;
  if ( v6 )
  {
    CSimpleUICommand::CSimpleUICommand(v6, 0LL, a2, 0);
    *(_QWORD *)v7 = &CSearchStoreCommand::`vftable'{for `CObjectWithSite'};
    *((_QWORD *)v7 + 2) = &CSearchStoreCommand::`vftable'{for `IUICommand2'};
    *((_QWORD *)v7 + 8) = &CSearchStoreCommand::`vftable';
  }
  else
  {
    v7 = 0LL;
  }
  if ( v7 )
  {
    Interface = CSearchStoreCommand::QueryInterface(v7, &GUID_4026dfb9_7691_4142_b71c_dcf08ea4dd9c, ppv);
    CCommandStoreShimBase::Release(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return Interface;
}
