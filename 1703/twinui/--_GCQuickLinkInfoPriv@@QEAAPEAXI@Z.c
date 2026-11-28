/*
 * XREFs of ??_GCQuickLinkInfoPriv@@QEAAPEAXI@Z @ 0x1803F1364
 * Callers:
 *     ?Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z @ 0x1803F1384 (-Add@CQuickLinkList@@IEAAJPEAVCQuickLinkInfoPriv@@@Z.c)
 *     ?_ClearList@CQuickLinkList@@IEAAXXZ @ 0x1803F2944 (-_ClearList@CQuickLinkList@@IEAAXXZ.c)
 * Callees:
 *     ??1CQuickLinkInfoPriv@@QEAA@XZ @ 0x1803ED8CC (--1CQuickLinkInfoPriv@@QEAA@XZ.c)
 */

CQuickLinkInfoPriv *__fastcall CQuickLinkInfoPriv::`scalar deleting destructor'(CQuickLinkInfoPriv *this)
{
  CQuickLinkInfoPriv::~CQuickLinkInfoPriv(this);
  operator delete(this);
  return this;
}
