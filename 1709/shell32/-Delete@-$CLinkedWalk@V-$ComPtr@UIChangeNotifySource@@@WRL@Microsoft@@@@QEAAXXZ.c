/*
 * XREFs of ?Delete@?$CLinkedWalk@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAXXZ @ 0x180196BE0
 * Callers:
 *     ??1CChangeNotify@@QEAA@XZ @ 0x18023CE64 (--1CChangeNotify@@QEAA@XZ.c)
 * Callees:
 *     ?Remove@?$CLinkedWalk@VCIDLNode@@@@QEAAPEAU?$CLinkedNode@VCIDLNode@@@@XZ @ 0x18007C9D8 (-Remove@-$CLinkedWalk@VCIDLNode@@@@QEAAPEAU-$CLinkedNode@VCIDLNode@@@@XZ.c)
 *     ??_G?$CLinkedNode@V?$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z @ 0x180196BBC (--_G-$CLinkedNode@V-$ComPtr@UIChangeNotifySource@@@WRL@Microsoft@@@@QEAAPEAXI@Z.c)
 */

volatile signed __int32 **__fastcall CLinkedWalk<Microsoft::WRL::ComPtr<IChangeNotifySource>>::Delete(__int64 a1)
{
  volatile signed __int32 **result; // rax

  result = (volatile signed __int32 **)CLinkedWalk<CIDLNode>::Remove(a1);
  if ( result )
    return CLinkedNode<Microsoft::WRL::ComPtr<IChangeNotifySource>>::`scalar deleting destructor'(result);
  return result;
}
