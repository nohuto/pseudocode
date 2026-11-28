/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1802BE794
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1802C2B64 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800FF2D4 (--2@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
std::shared_ptr<wil::details::shared_cloud_store_state> *__fastcall std::make_shared<wil::details::shared_cloud_store_state>(
        std::shared_ptr<wil::details::shared_cloud_store_state> *result)
{
  char *v2; // rax
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x20uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    v3 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      *v3 = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *v3 = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
    }
  }
  result->_Rep = (std::_Ref_count_base *)v2;
  result->_Ptr = (wil::details::shared_cloud_store_state *)(v2 + 16);
  return result;
}
