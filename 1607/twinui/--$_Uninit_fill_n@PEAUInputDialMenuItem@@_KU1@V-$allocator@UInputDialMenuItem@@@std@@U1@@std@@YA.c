/*
 * XREFs of ??$_Uninit_fill_n@PEAUInputDialMenuItem@@_KU1@V?$allocator@UInputDialMenuItem@@@std@@U1@@std@@YAXPEAUInputDialMenuItem@@_KPEBU1@AEAU?$_Wrap_alloc@V?$allocator@UInputDialMenuItem@@@std@@@0@0U_Nonscalar_ptr_iterator_tag@0@@Z @ 0x1803B9EE4
 * Callers:
 *     ?_Ufill@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAPEAUInputDialMenuItem@@PEAU3@_KPEBU3@@Z @ 0x1803D0FFC (-_Ufill@-$vector@UInputDialMenuItem@@V-$allocator@UInputDialMenuItem@@@std@@@std@@IEAAPEAUInputD.c)
 * Callees:
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x1803A3170 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

// Hidden C++ exception states: #wind=1
InputDialMenuItem *__fastcall std::_Uninit_fill_n<InputDialMenuItem *,unsigned __int64,InputDialMenuItem,std::allocator<InputDialMenuItem>,InputDialMenuItem>(
        InputDialMenuItem *this,
        __int64 a2,
        const struct InputDialMenuItem *a3)
{
  InputDialMenuItem *v5; // rbx
  InputDialMenuItem *result; // rax
  InputDialMenuItem *i; // rbx
  InputDialMenuItem *v8; // [rsp+50h] [rbp+8h]

  v8 = this;
  v5 = this;
  try
  {
    while ( a2 )
    {
      if ( v5 )
        result = InputDialMenuItem::InputDialMenuItem(v5, a3);
      --a2;
      v5 = (InputDialMenuItem *)((char *)v5 + 104);
      v8 = v5;
    }
  }
  catch ( ... )
  {
    for ( i = this; i != v8; i = (InputDialMenuItem *)((char *)i + 104) )
      InputDialMenuItem::~InputDialMenuItem(i);
    throw;
  }
  return result;
}
