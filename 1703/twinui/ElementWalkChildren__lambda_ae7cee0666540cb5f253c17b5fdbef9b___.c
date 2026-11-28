/*
 * XREFs of ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b___ @ 0x18040D5C0
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x180412378 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1801DCB74 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ElementWalkChildren__lambda_ae7cee0666540cb5f253c17b5fdbef9b_(
        DirectUI::Element *pe,
        const SharingUI::_TransitionContentTo::__l8::<lambda_ae7cee0666540cb5f253c17b5fdbef9b> *a2)
{
  unsigned int v2; // ebx
  __int64 Children; // rdi
  __int64 v4; // r8
  __int64 v5; // rax
  CValuePtr spvList; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0;
  spvList._pv = 0LL;
  Children = DirectUI::Element::GetChildren(pe, &spvList);
  if ( Children )
  {
    while ( v2 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v5 = *(_QWORD *)(Children + 8);
      else
        v5 = Children + 8;
      LOBYTE(v4) = 1;
      DUIStopPVLAnimation(*(_QWORD *)(v5 + 8LL * v2++), 2LL, v4);
    }
  }
  CValuePtr::Release(&spvList);
}
