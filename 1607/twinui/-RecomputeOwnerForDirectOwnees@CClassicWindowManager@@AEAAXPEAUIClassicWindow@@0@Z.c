/*
 * XREFs of ?RecomputeOwnerForDirectOwnees@CClassicWindowManager@@AEAAXPEAUIClassicWindow@@0@Z @ 0x18026F610
 * Callers:
 *     ?_ChangeWindowType@CClassicWindowManager@@AEAA?AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z @ 0x1800EECC8 (-_ChangeWindowType@CClassicWindowManager@@AEAA-AW4WindowChangeFlags@@PEAUIClassicWindow@@W42@@Z.c)
 *     ?HandleOwnerSwitch@CClassicWindowManager@@UEAA?AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO@@@Z @ 0x1801A73E0 (-HandleOwnerSwitch@CClassicWindowManager@@UEAA-AW4OWNER_SWITCH_RESULT@@PEAUOWNERSHIP_CHANGE_INFO.c)
 * Callees:
 *     ??$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lambda_112194e36b596ea154c29301def5bbd2_@@@Z @ 0x18026F4B4 (--$ForEachWindow@V_lambda_112194e36b596ea154c29301def5bbd2_@@@CClassicWindowManager@@AEAA_NV_lam.c)
 */

void __fastcall CClassicWindowManager::RecomputeOwnerForDirectOwnees(
        CClassicWindowManager *this,
        struct IClassicWindow *a2,
        struct IClassicWindow *a3)
{
  __int128 v3; // xmm0
  __int128 v4; // [rsp+20h] [rbp-20h] BYREF
  __int128 v5; // [rsp+30h] [rbp-10h] BYREF
  struct IClassicWindow *v6; // [rsp+50h] [rbp+10h] BYREF
  struct IClassicWindow *v7; // [rsp+60h] [rbp+20h] BYREF

  v7 = a3;
  *((_QWORD *)&v4 + 1) = this;
  *(_QWORD *)&v4 = &v7;
  v3 = v4;
  *(_QWORD *)&v4 = &v6;
  *((_QWORD *)&v4 + 1) = &v5;
  v5 = v3;
  v6 = a2;
  CClassicWindowManager::ForEachWindow<_lambda_112194e36b596ea154c29301def5bbd2_>((__int64)this, (__int64)&v4);
}
