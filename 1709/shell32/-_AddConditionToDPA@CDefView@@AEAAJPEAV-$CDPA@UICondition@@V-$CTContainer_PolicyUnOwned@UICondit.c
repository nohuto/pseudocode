/*
 * XREFs of ?_AddConditionToDPA@CDefView@@AEAAJPEAV?$CDPA@UICondition@@V?$CTContainer_PolicyUnOwned@UICondition@@@@@@PEAUIFilterCondition@@@Z @ 0x1800FA100
 * Callers:
 *     ?_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropertykey@@@Z @ 0x18005226C (-_BuildConditionForCollection@CDefView@@AEAAJPEAUIItemFilter@@PEAPEAUICondition@@PEAU_tagpropert.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800FA350 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_AddConditionToDPA(__int64 a1, __int64 a2, __int64 a3)
{
  int appended; // ebx
  __int64 v6; // [rsp+20h] [rbp-18h] BYREF

  appended = 0;
  if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 88LL))(a3, &v6) >= 0 )
  {
    appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(a2, v6);
    if ( appended < 0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)appended;
}
