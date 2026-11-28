/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1803BB6FC
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803BB71C (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803BCCF4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803B8464 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this);
  return this;
}
