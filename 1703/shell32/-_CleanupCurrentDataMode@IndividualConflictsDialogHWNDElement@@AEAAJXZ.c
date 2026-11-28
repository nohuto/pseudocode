/*
 * XREFs of ?_CleanupCurrentDataMode@IndividualConflictsDialogHWNDElement@@AEAAJXZ @ 0x1803E63D0
 * Callers:
 *     ?OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x1803E3580 (-OnEvent@IndividualConflictsDialogHWNDElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ?EndDefer@AutoDefer@DirectUI@@QEAAXXZ @ 0x1800BA90C (-EndDefer@AutoDefer@DirectUI@@QEAAXXZ.c)
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800C2A54 (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 *     ??$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVElement@DirectUI@@@Z @ 0x1803E1398 (--$element_cast@VIndividualConflictTileElement@@@@YAPEAVIndividualConflictTileElement@@PEAVEleme.c)
 */

__int64 __fastcall IndividualConflictsDialogHWNDElement::_CleanupCurrentDataMode(DirectUI::Element **this)
{
  unsigned int v1; // edi
  int v3; // r15d
  DirectUI::Element *v4; // rcx
  __int64 Children; // rsi
  __int64 v6; // rcx
  DirectUI::Element *v7; // rbp
  DirectUI::Value *v9; // [rsp+20h] [rbp-38h] BYREF
  IndividualConflictsDialogHWNDElement *v10; // [rsp+28h] [rbp-30h] BYREF
  unsigned int v11; // [rsp+30h] [rbp-28h] BYREF

  v1 = 0;
  v10 = (IndividualConflictsDialogHWNDElement *)this;
  *((_BYTE *)this + 500) = 0;
  v11 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)this, &v11);
  v3 = (*(__int64 (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)this[56] + 24LL))(this[56], 0LL);
  if ( v3 >= 0 )
  {
    v4 = this[43];
    v9 = 0LL;
    Children = DirectUI::Element::GetChildren(v4, &v9);
    if ( Children )
    {
      if ( *((_DWORD *)this + 100) != -1 )
      {
        do
        {
          if ( (*(_DWORD *)Children & 0x10000000) != 0 )
            v6 = *(_QWORD *)(Children + 8);
          else
            v6 = Children + 8;
          v7 = (DirectUI::Element *)element_cast<IndividualConflictTileElement>(*(_QWORD *)(v6 + 8LL * v1));
          if ( *((_DWORD *)v7 + 72) != -1 )
            (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)this[56] + 48LL))(this[56]);
          DirectUI::Element::Destroy(v7, 0);
          ++v1;
        }
        while ( v1 < *((_DWORD *)this + 100) + 1 );
      }
      DirectUI::Element::RemoveAll(this[43]);
    }
    CValuePtr::Release(&v9);
  }
  DirectUI::AutoDefer::EndDefer((DirectUI::AutoDefer *)&v10);
  return (unsigned int)v3;
}
