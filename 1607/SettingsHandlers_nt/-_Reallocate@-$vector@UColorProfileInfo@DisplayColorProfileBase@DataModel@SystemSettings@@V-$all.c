/*
 * XREFs of ?_Reallocate@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2718
 * Callers:
 *     ?_Reserve@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAX_K@Z @ 0x1800D2820 (-_Reserve@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloca.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180018A0C (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x180018CFC (-_Xbad_alloc@std@@YAXXZ.c)
 *     ??$_Uninit_move@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@U1234@@std@@YAPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@00AEAU?$_Wrap_alloc@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1800CD7BC (--$_Uninit_move@PEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@PEAU1234@.c)
 *     ?_Destroy@?$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V?$allocator@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@@std@@@std@@IEAAXPEAUColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@0@Z @ 0x1800D23AC (-_Destroy@-$vector@UColorProfileInfo@DisplayColorProfileBase@DataModel@SystemSettings@@V-$alloca.c)
 */

__int64 __fastcall std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Reallocate(
        __int64 *a1,
        unsigned __int64 a2)
{
  void *v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // r14
  __int64 result; // rax
  void *v8; // [rsp+58h] [rbp+10h]

  v4 = 0LL;
  v8 = 0LL;
  if ( a2 )
  {
    if ( a2 > 0x38E38E38E38E38ELL || (v4 = operator new(72 * a2), (v8 = v4) == 0LL) )
      std::_Xbad_alloc();
  }
  try
  {
    std::_Uninit_move<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo *,std::allocator<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>,SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>(
      *a1,
      a1[1],
      (__int64)v4);
  }
  catch ( ... )
  {
    operator delete(v8);
    throw;
  }
  v5 = a1[1] - *a1;
  v6 = v5 / 72;
  if ( *a1 )
  {
    std::vector<SystemSettings::DataModel::DisplayColorProfileBase::ColorProfileInfo>::_Destroy(v5, *a1, a1[1]);
    operator delete((void *)*a1);
  }
  a1[2] = (__int64)v4 + 72 * a2;
  result = 9 * v6;
  a1[1] = (__int64)v4 + 72 * v6;
  *a1 = (__int64)v4;
  return result;
}
