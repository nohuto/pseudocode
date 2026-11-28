/*
 * XREFs of ??_G?$_Buf@G@std@@QEAAPEAXI@Z @ 0x1801282C8
 * Callers:
 *     ??_G?$_Node_class@GV?$regex_traits@G@std@@@std@@UEAAPEAXI@Z @ 0x180128300 (--_G-$_Node_class@GV-$regex_traits@G@std@@@std@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void **__fastcall std::_Buf<unsigned short>::`scalar deleting destructor'(void **a1)
{
  free(a1[1]);
  operator delete(a1);
  return a1;
}
