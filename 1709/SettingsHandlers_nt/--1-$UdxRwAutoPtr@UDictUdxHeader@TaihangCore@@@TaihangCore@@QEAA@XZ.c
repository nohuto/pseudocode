/*
 * XREFs of ??1?$UdxRwAutoPtr@UDictUdxHeader@TaihangCore@@@TaihangCore@@QEAA@XZ @ 0x18022DC58
 * Callers:
 *     _TaihangCore::DictUdx::AddWord_::_1_::dtor$1 @ 0x18022DE3F (_TaihangCore--DictUdx--AddWord_--_1_--dtor$1.c)
 *     _TaihangCore::DictUdx::DeleteAll_::_1_::dtor$1 @ 0x18022E608 (_TaihangCore--DictUdx--DeleteAll_--_1_--dtor$1.c)
 *     _TaihangCore::DictUdx::LoadDataFromFile_::_1_::dtor$1 @ 0x18022ECCF (_TaihangCore--DictUdx--LoadDataFromFile_--_1_--dtor$1.c)
 *     ?Save@DictUdx@TaihangCore@@UEAA_NXZ @ 0x18022F0C0 (-Save@DictUdx@TaihangCore@@UEAA_NXZ.c)
 *     _TaihangCore::DictUdx::Save_::_1_::dtor$1 @ 0x18022F1FF (_TaihangCore--DictUdx--Save_--_1_--dtor$1.c)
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
