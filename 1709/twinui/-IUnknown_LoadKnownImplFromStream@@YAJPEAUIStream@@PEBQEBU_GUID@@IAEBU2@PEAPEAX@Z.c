/*
 * XREFs of ?IUnknown_LoadKnownImplFromStream@@YAJPEAUIStream@@PEBQEBU_GUID@@IAEBU2@PEAPEAX@Z @ 0x1801B4A7C
 * Callers:
 *     ?LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801B5124 (-LoadConditionFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z @ 0x1801B4E70 (-IsExpectedCLSID@@YAHPEBQEBU_GUID@@IAEBU1@@Z.c)
 */

__int64 __fastcall IUnknown_LoadKnownImplFromStream(
        IStream *pstm,
        const _GUID *const *ppv,
        unsigned int a3,
        const _GUID *rgpClassId,
        void **cpClassId)
{
  unsigned int v6; // edx
  const _GUID *const *v7; // rcx
  HRESULT v8; // ebx
  int v9; // eax
  IPersistStream *pperstm; // [rsp+30h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-30h] BYREF
  _GUID clsidStm; // [rsp+40h] [rbp-28h] BYREF

  *cpClassId = 0LL;
  v8 = IStream_Read(pstm, &clsidStm, 0x10u);
  if ( v8 >= 0 )
  {
    v9 = IsExpectedCLSID(v7, v6, &clsidStm);
    v8 = v9 == 0 ? 0x80070057 : 0;
    if ( v9 )
    {
      v8 = CoCreateInstance(&clsidStm, 0LL, 0x415u, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, (LPVOID *)&punk);
      if ( v8 >= 0 )
      {
        v8 = punk->QueryInterface(punk, &GUID_00000109_0000_0000_c000_000000000046, (void **)&pperstm);
        if ( v8 >= 0 )
        {
          v8 = pperstm->Load(pperstm, pstm);
          if ( v8 >= 0 )
            v8 = pperstm->QueryInterface(pperstm, &GUID_0fc988d4_c935_4b97_a973_46282ea175c8, cpClassId);
          pperstm->Release(pperstm);
        }
        punk->Release(punk);
      }
    }
  }
  return (unsigned int)v8;
}
