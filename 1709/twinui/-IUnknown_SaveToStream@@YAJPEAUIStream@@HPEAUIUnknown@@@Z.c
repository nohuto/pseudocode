/*
 * XREFs of ?IUnknown_SaveToStream@@YAJPEAUIStream@@HPEAUIUnknown@@@Z @ 0x1801B4D14
 * Callers:
 *     ?Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z @ 0x1801B5BD0 (-Save@CFilterCondition@@UEAAJPEAUIStream@@H@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IUnknown_SaveToStream(IStream *pstrm, int fClearDirty, IUnknown *punk)
{
  int v5; // ebx
  IPersistStream *pPersistStream; // [rsp+40h] [rbp+18h] BYREF

  v5 = punk->QueryInterface(punk, &GUID_00000109_0000_0000_c000_000000000046, (void **)&pPersistStream);
  if ( v5 >= 0 )
  {
    v5 = pPersistStream->Save(pPersistStream, pstrm, fClearDirty);
    pPersistStream->Release(pPersistStream);
  }
  return (unsigned int)v5;
}
