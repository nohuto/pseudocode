/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1804D9498
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1804D94C0 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1804DAAB4 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1804D5A28 (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this);
  return this;
}
