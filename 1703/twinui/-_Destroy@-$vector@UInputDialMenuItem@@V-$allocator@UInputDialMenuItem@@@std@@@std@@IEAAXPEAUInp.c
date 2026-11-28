/*
 * XREFs of ?_Destroy@?$vector@UInputDialMenuItem@@V?$allocator@UInputDialMenuItem@@@std@@@std@@IEAAXPEAUInputDialMenuItem@@0@Z @ 0x180187C54
 * Callers:
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$2 @ 0x18013C776 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$2.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_n_::_1_::catch$3 @ 0x18013C803 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_n_--_1_--catch$3.c)
 *     _std::vector_InputDialMenuItem_std::allocator_InputDialMenuItem___::_Insert_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem________::_1_::catch$0 @ 0x18013C848 (_std--vector_InputDialMenuItem_std--allocator_InputDialMenuItem___--_Insert_std--_Vector_iterato.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 */

void __fastcall std::vector<InputDialMenuItem>::_Destroy(
        std::vector<InputDialMenuItem> *this,
        InputDialMenuItem *_First,
        InputDialMenuItem *_Last)
{
  InputDialMenuItem *v4; // rbx

  if ( _First != _Last )
  {
    v4 = _First;
    do
      InputDialMenuItem::~InputDialMenuItem(v4++);
    while ( v4 != _Last );
  }
}
