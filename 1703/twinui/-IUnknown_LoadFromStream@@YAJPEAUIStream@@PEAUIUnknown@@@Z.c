/*
 * XREFs of ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x1801BBEA0
 * Callers:
 *     ?GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z @ 0x1801BBABC (-GetNamedPropertyStoreFromPropVariant@@YAJAEBUtagPROPVARIANT@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?Load@CFilterCondition@@UEAAJPEAUIStream@@@Z @ 0x1801D6870 (-Load@CFilterCondition@@UEAAJPEAUIStream@@@Z.c)
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D7420 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180128140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_LoadFromStream(IStream *pstrm, IUnknown *punk)
{
  int v3; // ebx
  IPersistStream *pPersistStream; // [rsp+38h] [rbp+10h] BYREF

  v3 = punk->QueryInterface(punk, &GUID_00000109_0000_0000_c000_000000000046, (void **)&pPersistStream);
  if ( v3 >= 0 )
  {
    v3 = pPersistStream->Load(pPersistStream, pstrm);
    pPersistStream->Release(pPersistStream);
  }
  return (unsigned int)v3;
}
