/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@PEAU12@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@YAPEAU?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@0@PEAU10@00AEAU?$_Wrap_alloc@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x18012AF64
 * Callers:
 *     ??$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@?$vector@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@V?$allocator@U?$pair@VPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@std@@@2@@std@@QEAAXAEAVPropertySelector@Diagnostics@Microsoft@@$$QEAUSelectFieldDirective@34@@Z @ 0x18012B1B4 (--$emplace_back@AEAVPropertySelector@Diagnostics@Microsoft@@USelectFieldDirective@23@@-$vector@U.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Uninitialized_move_al_unchecked1<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *,std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  __int64 v3; // rcx
  __int64 v5; // [rsp+50h] [rbp+18h]
  __int64 v6; // [rsp+58h] [rbp+20h]

  v5 = a3;
  v6 = a3;
  try
  {
    if ( a1 != a2 )
    {
      v3 = a1 + 16;
      do
      {
        if ( a3 )
        {
          *(_QWORD *)a3 = 0LL;
          *(_QWORD *)(a3 + 8) = 0LL;
          *(_QWORD *)(a3 + 16) = 0LL;
          *(_QWORD *)a3 = *(_QWORD *)(v3 - 16);
          *(_QWORD *)(a3 + 8) = *(_QWORD *)(v3 - 8);
          *(_QWORD *)(a3 + 16) = *(_QWORD *)v3;
          *(_QWORD *)(v3 - 16) = 0LL;
          *(_QWORD *)(v3 - 8) = 0LL;
          *(_QWORD *)v3 = 0LL;
          *(_WORD *)(a3 + 24) = *(_WORD *)(v3 + 8);
        }
        a3 += 32LL;
        v5 = a3;
        v3 += 32LL;
      }
      while ( v3 - 16 != a2 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective>>,std::pair<Microsoft::Diagnostics::PropertySelector,Microsoft::Diagnostics::SelectFieldDirective> *>(
      v6,
      v5);
    throw;
  }
  return a3;
}
