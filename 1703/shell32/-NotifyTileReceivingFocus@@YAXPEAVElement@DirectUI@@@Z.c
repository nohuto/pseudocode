/*
 * XREFs of ?NotifyTileReceivingFocus@@YAXPEAVElement@DirectUI@@@Z @ 0x1802A5B7C
 * Callers:
 *     ?ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z @ 0x1803CFCB8 (-ExecuteSetKeyFocus@CopyTileAnimationUtils@@YAX_NPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall NotifyTileReceivingFocus(struct DirectUI::Element *a1)
{
  __int16 v2; // ax
  DirectUI::Element *v3; // rdi
  DirectUI::Element *v4; // rcx
  __int16 v5; // bp
  DirectUI::Element *Parent; // rax
  DirectUI::Element *v7; // rbx
  _QWORD v8[5]; // [rsp+20h] [rbp-38h] BYREF

  v2 = StrToID(L"eltTileArea");
  v3 = a1;
  v4 = a1;
  v5 = v2;
  while ( 1 )
  {
    Parent = DirectUI::Element::GetParent(v4);
    v7 = Parent;
    if ( !Parent )
      break;
    if ( DirectUI::Element::GetID(Parent) == v5 )
    {
      if ( v3 )
      {
        v8[1] = NotifyTileChangingFocusUID;
        v8[0] = v3;
        v8[4] = a1;
        DirectUI::Element::FireEvent(v3, (struct DirectUI::Event *)v8, 1, 0);
      }
      return;
    }
    v3 = v7;
    v4 = v7;
  }
}
