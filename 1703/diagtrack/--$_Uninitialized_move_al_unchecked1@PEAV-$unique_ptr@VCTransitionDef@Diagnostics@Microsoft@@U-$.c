/*
 * XREFs of ??$_Uninitialized_move_al_unchecked1@PEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@PEAV12@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@YAPEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@0@PEAV10@00AEAU?$_Wrap_alloc@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@std@@@0@U_General_ptr_iterator_tag@0@U_Any_tag@0@@Z @ 0x180135D00
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@V?$allocator@V?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@std@@@2@@std@@QEAAX$$QEAV?$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U?$default_delete@VCTransitionDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x180135D8C (--$emplace_back@V-$unique_ptr@VCTransitionDef@Diagnostics@Microsoft@@U-$default_delete@VCTransit.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_move_al_unchecked1<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef> *,std::unique_ptr<Microsoft::Diagnostics::CTransitionDef> *,std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>>(
        unsigned __int64 a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r10
  unsigned __int64 v4; // r9
  unsigned __int64 v5; // rcx
  __int64 v6; // rax
  _QWORD **v8; // [rsp+50h] [rbp+18h]
  _QWORD **v9; // [rsp+58h] [rbp+20h]

  v8 = (_QWORD **)a3;
  v9 = (_QWORD **)a3;
  try
  {
    v3 = 0LL;
    v4 = (a2 - a1 + 7) >> 3;
    if ( a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      v5 = a1 - (_QWORD)a3;
      do
      {
        if ( a3 )
        {
          v6 = *(_QWORD *)((char *)a3 + v5);
          *(_QWORD *)((char *)a3 + v5) = 0LL;
          *a3 = v6;
        }
        v8 = (_QWORD **)++a3;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<std::unique_ptr<Microsoft::Diagnostics::CTransitionDef>>,std::unique_ptr<Microsoft::Diagnostics::CTransitionDef> *>(
      v9,
      v8);
    throw;
  }
  return a3;
}
