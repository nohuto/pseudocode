/*
 * XREFs of ?IUnknown_SaveKnownImplToStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IPEAUIUnknown@@@Z @ 0x1801D62E4
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1801D74F0 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1801D678C (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_SaveKnownImplToStream(
        IStream *pstm,
        const _GUID *const *punk,
        unsigned int a3,
        IUnknown *rgpClassId)
{
  HRESULT v5; // ebx
  unsigned int v6; // edx
  const _GUID *const *v7; // rcx
  int v8; // eax
  IPersistStream *pperstm; // [rsp+20h] [rbp-28h] BYREF
  _GUID clsidImpl; // [rsp+28h] [rbp-20h] BYREF

  v5 = rgpClassId->QueryInterface(rgpClassId, &GUID_00000109_0000_0000_c000_000000000046, (void **)&pperstm);
  if ( v5 >= 0 )
  {
    v5 = pperstm->GetClassID(pperstm, &clsidImpl);
    if ( v5 >= 0 )
    {
      v8 = IsExpectedCLSID(v7, v6, &clsidImpl);
      v5 = v8 == 0 ? 0x80070057 : 0;
      if ( v8 )
      {
        v5 = IStream_Write(pstm, &clsidImpl, 0x10u);
        if ( v5 >= 0 )
          v5 = pperstm->Save(pperstm, pstm, 1);
      }
    }
    pperstm->Release(pperstm);
  }
  return (unsigned int)v5;
}
