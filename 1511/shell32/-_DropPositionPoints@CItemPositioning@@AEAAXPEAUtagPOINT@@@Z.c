/*
 * XREFs of ?_DropPositionPoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044A118
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18044C410 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CItemPositioning::_DropPositionPoints(CItemPositioning *this, struct tagPOINT *a2)
{
  __int64 i; // r9

  for ( i = 0LL; (unsigned int)i < *((_DWORD *)this + 6); i = (unsigned int)(i + 1) )
  {
    a2[i].x += **((_DWORD **)this + 5);
    a2[i].y += *(_DWORD *)(*((_QWORD *)this + 5) + 4LL);
  }
}
