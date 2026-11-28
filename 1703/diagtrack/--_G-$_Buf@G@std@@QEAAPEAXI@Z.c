/*
 * XREFs of ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x1801761DC
 * Callers:
 *     ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180176210 (--_G-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180079500 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

void **__fastcall std::_Buf<unsigned short>::`scalar deleting destructor'(void **Block)
{
  free(Block[1]);
  operator delete(Block);
  return Block;
}
