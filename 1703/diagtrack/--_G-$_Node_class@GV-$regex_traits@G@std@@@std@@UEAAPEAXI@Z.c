/*
 * XREFs of ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180176210
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x1801761DC (--_G-$_Buf@G@std@@QEAAPEAXI@Z.c)
 *     ?_Tidy@?$_Node_class@GV?$regex_traits@G@std@@@std@@QEAAXPEAU?$_Sequence@G@2@@Z @ 0x18017B6C8 (-_Tidy@-$_Node_class@GV-$regex_traits@G@std@@@std@@QEAAXPEAU-$_Sequence@G@2@@Z.c)
 */

void *__fastcall std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`scalar deleting destructor'(
        void *Block,
        char a2)
{
  __int64 v3; // rdx
  void **v5; // rcx
  void **v6; // rcx

  v3 = *((_QWORD *)Block + 4);
  *(_QWORD *)Block = &std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::`vftable';
  std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::_Tidy(Block, v3);
  operator delete(*((void **)Block + 5));
  v5 = (void **)*((_QWORD *)Block + 6);
  if ( v5 )
    std::_Buf<unsigned short>::`scalar deleting destructor'(v5);
  v6 = (void **)*((_QWORD *)Block + 7);
  if ( v6 )
    std::_Buf<unsigned short>::`scalar deleting destructor'(v6);
  std::_Node_class<unsigned short,std::regex_traits<unsigned short>>::_Tidy(v6, *((_QWORD *)Block + 9));
  *(_QWORD *)Block = &std::_Node_base::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(Block);
  return Block;
}
