/*
 * XREFs of sub_18035E200 @ 0x18035E200
 * Callers:
 *     <none>
 * Callees:
 *     sub_180103590 @ 0x180103590 (sub_180103590.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180356F08 @ 0x180356F08 (sub_180356F08.c)
 *     sub_180356F78 @ 0x180356F78 (sub_180356F78.c)
 *     sub_180356FE8 @ 0x180356FE8 (sub_180356FE8.c)
 *     sub_18035EA04 @ 0x18035EA04 (sub_18035EA04.c)
 *     sub_18035F2AC @ 0x18035F2AC (sub_18035F2AC.c)
 *     sub_18055313C @ 0x18055313C (sub_18055313C.c)
 */

int __fastcall sub_18035E200(DirectUI::Element *a1, struct DirectUI::Element *a2)
{
  unsigned __int16 v3; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v5; // ax
  DirectUI::Element *v6; // rax
  unsigned __int16 v7; // ax
  DirectUI::Element *v8; // rax
  int result; // eax
  unsigned __int16 v10; // ax
  DirectUI::Element *v11; // rax
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax

  DirectUI::Element::OnHosted(a1, a2);
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)a1 + 168LL))(a1);
  if ( (unsigned int)SHCORE_190(&unk_1806A6BA0) == 1
    || SHTestTokenMembership(0LL, 0x222u)
    || !(unsigned __int8)sub_18055313C() )
  {
    v3 = StrToID(L"idPersonalize");
    Descendent = DirectUI::Element::FindDescendent(a1, v3);
    DirectUI::Element::SetLayoutPos(Descendent, -3);
  }
  if ( !(unsigned __int8)sub_18035F2AC() )
  {
    v5 = StrToID(L"idLockPC");
    v6 = DirectUI::Element::FindDescendent(a1, v5);
    DirectUI::Element::SetLayoutPos(v6, -3);
  }
  if ( (GetSystemMetrics(63) & 2) == 0 || (unsigned int)SHCORE_190(&unk_1806A6C50) == 1 )
  {
    v7 = StrToID(L"idLogoff");
    v8 = DirectUI::Element::FindDescendent(a1, v7);
    DirectUI::Element::SetLayoutPos(v8, -3);
  }
  sub_18035EA04(a1);
  if ( (unsigned int)sub_180103590()
    || sub_180356FE8()
    || !sub_180356F08()
    || !sub_180356F78()
    || (result = SHCORE_190(&unk_1806A6BF8)) != 0 )
  {
    v10 = StrToID(L"idSwitchAccountSeparator");
    v11 = DirectUI::Element::FindDescendent(a1, v10);
    DirectUI::Element::SetLayoutPos(v11, -3);
    v12 = StrToID(L"idSwitchAccount");
    v13 = DirectUI::Element::FindDescendent(a1, v12);
    return DirectUI::Element::SetLayoutPos(v13, -3);
  }
  return result;
}
