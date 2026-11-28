/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@$$T$$T@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@$$QEA$$T0@Z @ 0x1800C7D38
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800C948C (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180015100 (--2@YAPEAX_K@Z.c)
 *     ??0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credentials@Security@5@@Z @ 0x1800C95E0 (--0shared_cloud_store_state@details@wil@@QEAA@PEAUIUser@System@Windows@@PEAUIWebAccount@Credenti.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800DA19C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=1
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state,std::nullptr_t,std::nullptr_t>(
        _QWORD *a1,
        struct Windows::System::IUser **a2,
        struct Windows::Security::Credentials::IWebAccount **a3)
{
  _DWORD *v6; // rax
  _DWORD *v7; // rbx

  v6 = operator new(0x30uLL);
  v7 = v6;
  if ( v6 )
  {
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    if ( v6 != (_DWORD *)-16LL )
      wil::details::shared_cloud_store_state::shared_cloud_store_state(
        (wil::details::shared_cloud_store_state *)(v6 + 4),
        *a2,
        *a3);
  }
  else
  {
    v7 = 0LL;
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v7 + 4, v7);
  return a1;
}
