/*
 * XREFs of ?_DropScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@@Z @ 0x18044A14C
 * Callers:
 *     ?_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z @ 0x18044C410 (-_PositionItemsWithPoints@CItemPositioning@@AEAAXW4DPIWP@1@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z @ 0x18044C730 (-_ScalePoints@CItemPositioning@@AEAAXPEAUtagPOINT@@U2@1@Z.c)
 */

void __fastcall CItemPositioning::_DropScalePoints(CItemPositioning *this, struct tagPOINT *a2)
{
  struct tagPOINT v4; // [rsp+20h] [rbp-38h] BYREF
  struct tagPOINT v5; // [rsp+28h] [rbp-30h] BYREF

  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 104LL))(*(_QWORD *)this, &v5);
  (*(void (__fastcall **)(_QWORD, struct tagPOINT *))(**(_QWORD **)this + 96LL))(*(_QWORD *)this, &v4);
  if ( v5 != v4 )
    CItemPositioning::_ScalePoints(this, a2, v5, v4);
}
