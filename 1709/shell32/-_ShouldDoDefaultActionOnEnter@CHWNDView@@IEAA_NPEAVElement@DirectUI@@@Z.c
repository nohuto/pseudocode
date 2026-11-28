/*
 * XREFs of ?_ShouldDoDefaultActionOnEnter@CHWNDView@@IEAA_NPEAVElement@DirectUI@@@Z @ 0x18039EC24
 * Callers:
 *     ?OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z @ 0x18039EA30 (-OnInput@CHWNDView@@UEAAXPEAUInputEvent@DirectUI@@@Z.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

char __fastcall CHWNDView::_ShouldDoDefaultActionOnEnter(CHWNDView *this, struct DirectUI::Element *a2)
{
  char v2; // bl
  __int64 v3; // rdi
  __int64 ClassInfoPtr; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  __int64 v7; // rax
  char v8; // si
  __int64 v9; // rax
  char v10; // al

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)a2 + 280LL))(a2);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  if ( (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, ClassInfoPtr)
    || (v5 = DirectUI::CCSysLink::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v5))
    || v3 == DirectUI::Button::GetClassInfoPtr(v6)
    || (v7 = DirectUI::ExpandoButtonGlyph::GetClassInfoPtr(),
        (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v7))
    || (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
         v3,
         CControlPanelLink::Class)
    || (v8 = 0,
        (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v3 + 80LL))(
          v3,
          Button3d::Class)) )
  {
    v8 = 1;
  }
  v9 = DirectUI::CCBaseCheckRadioButton::GetClassInfoPtr();
  v10 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, v9);
  if ( v8 )
    return v10 == 0;
  return v2;
}
