/*
 * XREFs of ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1800DE164
 * Callers:
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z @ 0x1800E2DC8 (--0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18001AD3C (--2@YAPEAX_K@Z.c)
 *     ?_Reset0@?$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@Z @ 0x1800FCE3C (-_Reset0@-$_Ptr_base@VCHandWritingData@@@std@@QEAAXPEAVCHandWritingData@@PEAV_Ref_count_base@2@@.c)
 */

// Hidden C++ exception states: #wind=2
_QWORD *__fastcall std::make_shared<wil::details::shared_cloud_store_state>(_QWORD *a1)
{
  char *v2; // rax
  _QWORD *v3; // rcx

  v2 = (char *)operator new(0x20uLL);
  if ( v2 )
  {
    *((_DWORD *)v2 + 2) = 1;
    *((_DWORD *)v2 + 3) = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
    v3 = v2 + 16;
    if ( v2 != (char *)-16LL )
    {
      *v3 = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
      *v3 = 0LL;
      *((_QWORD *)v2 + 3) = 0LL;
    }
  }
  *a1 = 0LL;
  a1[1] = 0LL;
  std::_Ptr_base<CHandWritingData>::_Reset0(a1, v2 + 16, v2);
  return a1;
}
