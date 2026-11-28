/*
 * XREFs of ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x180272484
 * Callers:
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$1 @ 0x180272671 (_TaihangCore--DictUdx--AddWord_--_1_--dtor$1.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$1 @ 0x180272E4A (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$1.c)
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$1 @ 0x18027379F (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$1.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$1 @ 0x180273CBC (_TaihangCore--DictUdx--Save_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

BOOL __fastcall TaihangCore::UdxRwAutoPtr<TaihangCore::DictUdxHeader>::~UdxRwAutoPtr<TaihangCore::DictUdxHeader>(
        const void **a1)
{
  const void *v1; // rcx
  BOOL result; // eax

  v1 = *a1;
  if ( v1 )
    return UnmapViewOfFile(v1);
  return result;
}
