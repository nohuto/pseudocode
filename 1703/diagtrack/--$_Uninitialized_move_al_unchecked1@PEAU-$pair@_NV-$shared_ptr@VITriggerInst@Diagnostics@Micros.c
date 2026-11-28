/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@PEAU12@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012B008
 * Callers:
 *     ??$emplace_back@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@?$vector@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@U?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAU?$pair@_NV?$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x18012B76C (--$emplace_back@U-$pair@_NV-$shared_ptr@VITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@-$vect.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *,std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  _QWORD *v3; // rcx
  std::_Ref_count_base **v5; // [rsp+50h] [rbp+18h]
  std::_Ref_count_base **v6; // [rsp+58h] [rbp+20h]

  v5 = (std::_Ref_count_base **)a3;
  v6 = (std::_Ref_count_base **)a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 1;
      do
      {
        if ( a3 )
        {
          *(_BYTE *)a3 = *((_BYTE *)v3 - 8);
          *(_QWORD *)(a3 + 8) = *v3;
          *(_QWORD *)(a3 + 16) = v3[1];
          *v3 = 0LL;
          v3[1] = 0LL;
        }
        a3 += 24LL;
        v5 = (std::_Ref_count_base **)a3;
        v3 += 3;
      }
      while ( v3 - 1 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>>>,std::pair<bool,std::shared_ptr<Microsoft::Diagnostics::ITriggerInst>> *>(
      v6,
      v5);
    throw;
  }
  return a3;
}
