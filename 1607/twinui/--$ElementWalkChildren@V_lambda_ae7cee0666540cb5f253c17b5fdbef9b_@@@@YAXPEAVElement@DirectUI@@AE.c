/*
 * XREFs of ??$ElementWalkChildren@V_lambda_ae7cee0666540cb5f253c17b5fdbef9b_@@@@YAXPEAVElement@DirectUI@@AEBV_lambda_ae7cee0666540cb5f253c17b5fdbef9b_@@@Z @ 0x1804F67D4
 * Callers:
 *     ?_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z @ 0x1804FAD10 (-_TransitionContentTo@SharingUI@@AEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1802E3008 (-Release@CValuePtr@@QEAAXXZ.c)
 */

void __fastcall ElementWalkChildren<_lambda_ae7cee0666540cb5f253c17b5fdbef9b_>(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 Children; // rdi
  __int64 v3; // r8
  __int64 v4; // rax
  DirectUI::Value *v5; // [rsp+38h] [rbp+10h] BYREF

  v1 = 0;
  v5 = 0LL;
  Children = DirectUI::Element::GetChildren(a1, &v5);
  if ( Children )
  {
    while ( v1 < (*(_DWORD *)Children & 0xFFFFFFFu) )
    {
      if ( (*(_DWORD *)Children & 0x10000000) != 0 )
        v4 = *(_QWORD *)(Children + 8);
      else
        v4 = Children + 8;
      LOBYTE(v3) = 1;
      DUIStopPVLAnimation(*(_QWORD *)(v4 + 8LL * v1++), 2LL, v3);
    }
  }
  CValuePtr::Release(&v5);
}
