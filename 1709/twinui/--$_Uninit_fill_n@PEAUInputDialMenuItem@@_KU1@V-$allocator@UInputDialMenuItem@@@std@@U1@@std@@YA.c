/*
 * XREFs of ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x180297CEC
 * Callers:
 *     ?_Insert_n@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UInputDialMenuItem@@@std@@@std@@@2@_KAEBUInputDialMenuItem@@@Z @ 0x1802A16A8 (-_Insert_n@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAA-AV-$_V.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18028B36C (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *_First,
        unsigned __int64 _Count,
        const InputDialMenuItem *_Pval,
        std::_Wrap_alloc<std::allocator<InputDialMenuItem> > *a4,
        InputDialMenuItem *_Count_0,
        std::_Nonscalar_ptr_iterator_tag _Pval_0)
{
  InputDialMenuItem *v8; // rbx
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v10; // [rsp+50h] [rbp+8h]

  v10 = _First;
  v8 = _First;
  try
  {
    while ( _Count )
    {
      if ( v8 )
        InputDialMenuItem::InputDialMenuItem(v8, _Pval);
      --_Count;
      v10 = ++v8;
    }
  }
  catch ( ... )
  {
    for ( i = _First; i != v10; ++i )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
}
