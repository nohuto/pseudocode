/*
 * XREFs of ?Release@CControlPanelAssocHandler@@UEAAKXZ @ 0x1803154A0
 * Callers:
 *     ?Release@CControlPanelAssocHandler@@W7EAAKXZ @ 0x180117990 (-Release@CControlPanelAssocHandler@@W7EAAKXZ.c)
 *     ?Release@CControlPanelAssocHandler@@WBA@EAAKXZ @ 0x1801179A0 (-Release@CControlPanelAssocHandler@@WBA@EAAKXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 */

__int64 __fastcall CControlPanelAssocHandler::Release(CControlPanelAssocHandler *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 )
    CZeroInitNew::operator delete(this);
  return v1;
}
