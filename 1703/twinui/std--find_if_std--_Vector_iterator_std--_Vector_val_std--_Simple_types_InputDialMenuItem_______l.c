/*
 * XREFs of std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___ @ 0x1802BDB8C
 * Callers:
 *     ?SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialCommon@@PEA_N@Z @ 0x1802C8D0C (-SelectSystemTool@AppCustomizedMenuMap@@QEAAJPEAUHWND__@@AEBW4InputDialMenuGlobalTool@InputDialC.c)
 * Callees:
 *     ??1InputDialMenuItem@@QEAA@XZ @ 0x18001C510 (--1InputDialMenuItem@@QEAA@XZ.c)
 *     ??0InputDialMenuItem@@QEAA@AEBU0@@Z @ 0x18001C608 (--0InputDialMenuItem@@QEAA@AEBU0@@Z.c)
 */

std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *__fastcall std::find_if_std::_Vector_iterator_std::_Vector_val_std::_Simple_types_InputDialMenuItem_______lambda_348af347119568c9d78ca26cce4f823e___(
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > *result,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _First,
        std::_Vector_iterator<std::_Vector_val<std::_Simple_types<InputDialMenuItem> > > _Last,
        AppCustomizedMenuMap::SelectSystemTool::__l15::<lambda_348af347119568c9d78ca26cce4f823e> _Pred)
{
  InputDialMenuItem *i; // r14
  InputDialCommon::InputDialMenuGlobalTool v8; // esi
  InputDialMenuItem *v9; // rax
  unsigned int Id; // ebp
  InputDialMenuItem v12; // [rsp+20h] [rbp-C8h] BYREF

  for ( i = _First._Ptr; i != _Last._Ptr; ++i )
  {
    InputDialMenuItem::InputDialMenuItem(&v12, i);
    v8 = *_Pred.systemToolId;
    Id = v9->Id;
    InputDialMenuItem::~InputDialMenuItem(v9);
    if ( Id == v8 )
      break;
  }
  result->_Ptr = i;
  return result;
}
