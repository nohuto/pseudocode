/*
 * XREFs of ??0?$_Ref_count_obj@Vshared_cloud_store_state@details@wil@@@std@@QEAA@XZ @ 0x1803BE358
 * Callers:
 *     ??$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA?AV?$shared_ptr@Vshared_cloud_store_state@details@wil@@@0@XZ @ 0x1803BB630 (--$make_shared@Vshared_cloud_store_state@details@wil@@@std@@YA-AV-$shared_ptr@Vshared_cloud_stor.c)
 * Callees:
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall std::_Ref_count_obj<wil::details::shared_cloud_store_state>::_Ref_count_obj<wil::details::shared_cloud_store_state>(
        __int64 a1)
{
  _QWORD *v1; // rdi

  v1 = (_QWORD *)(a1 + 16);
  *(_DWORD *)(a1 + 8) = 1;
  *(_DWORD *)(a1 + 12) = 1;
  *(_QWORD *)a1 = &std::_Ref_count_obj<wil::details::shared_cloud_store_state>::`vftable';
  if ( a1 != -16 )
  {
    memset_0((void *)(a1 + 16), 0, 0x20uLL);
    *v1 = 0LL;
    v1[1] = 0LL;
    v1[2] = 0LL;
    v1[3] = 0LL;
  }
  return a1;
}
