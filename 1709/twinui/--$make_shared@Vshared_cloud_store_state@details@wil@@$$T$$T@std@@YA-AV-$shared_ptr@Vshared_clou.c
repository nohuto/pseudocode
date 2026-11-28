/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x180298368
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x180299564 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800EF304 (--2@YAPEAX_K@Z.c)
 *     ??0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credentials@Security@5@@Z @ 0x1802996E0 (--0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credenti.c)
 */

// Hidden C++ exception states: #wind=1
std::shared_ptr<wil::details::shared_cloud_store_state> *__fastcall std::make_shared<wil::details::shared_cloud_store_state,std::nullptr_t,std::nullptr_t>(
        std::shared_ptr<wil::details::shared_cloud_store_state> *result,
        Windows::System::IUser **_V0,
        Windows::Security::Credentials::IWebAccount **_V1)
{
  char *v6; // rax
  char *v7; // rbx

  v6 = (char *)operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *((_DWORD *)v6 + 3) = 1;
    *(_QWORD *)v6 = std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    if ( v6 != (char *)-16LL )
      wil::details::shared_cloud_store_state::shared_cloud_store_state(
        (wil::details::shared_cloud_store_state *)(v6 + 16),
        *_V0,
        *_V1);
  }
  else
  {
    v7 = 0LL;
  }
  result->_Rep = (std::_Ref_count_base *)v7;
  result->_Ptr = (wil::details::shared_cloud_store_state *)(v7 + 16);
  return result;
}
