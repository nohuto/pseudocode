/*
 * XREFs of ?OnKeyFocusMoved@OperationTileHost@@UEAAXPEAVElement@DirectUI@@0@Z @ 0x1802A7480
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Unassign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ @ 0x18019A874 (-Unassign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAXXZ.c)
 */

void __fastcall OperationTileHost::OnKeyFocusMoved(
        OperationTileHost *this,
        struct DirectUI::Element *a2,
        struct DirectUI::Element *a3)
{
  unsigned __int16 v6; // ax
  DirectUI::Element *ImmediateChild; // rsi
  DirectUI::Element *Descendent; // r14
  DirectUI::Element *v9; // rdi
  char v10; // cl
  int v11; // r14d
  _QWORD v12[5]; // [rsp+20h] [rbp-49h] BYREF
  __int16 v13; // [rsp+48h] [rbp-21h]
  int v14; // [rsp+4Ch] [rbp-1Dh]
  DirectUI::Element *v15; // [rsp+50h] [rbp-19h] BYREF
  __int64 v16; // [rsp+58h] [rbp-11h]
  bool v17; // [rsp+70h] [rbp+7h]
  int v18; // [rsp+80h] [rbp+17h]
  char v19; // [rsp+84h] [rbp+1Bh]

  v6 = StrToID(L"eltTileArea");
  ImmediateChild = 0LL;
  Descendent = DirectUI::Element::FindDescendent(this, v6);
  v9 = 0LL;
  if ( DirectUI::Element::IsDescendent(Descendent, a2) )
    ImmediateChild = DirectUI::Element::GetImmediateChild(Descendent, a2);
  if ( DirectUI::Element::IsDescendent(Descendent, a3) )
  {
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 248);
    CSafeElementPtr<DirectUI::Element>::Unassign((__int64)this + 248);
    if ( a3 )
    {
      *((_QWORD *)this + 32) = a3;
      if ( (int)DirectUI::Element::AddListener(a3, (OperationTileHost *)((char *)this + 248)) < 0 )
        *((_QWORD *)this + 32) = 0LL;
    }
    v9 = DirectUI::Element::GetImmediateChild(Descendent, a3);
  }
  v16 = 0LL;
  v10 = 0;
  v11 = 14;
  if ( ImmediateChild && ImmediateChild != v9 )
  {
    v19 = 0;
    v15 = ImmediateChild;
    v17 = a3 == 0LL;
    v18 = 14;
    v16 = NotifyTileLostFocusUID;
    DirectUI::Element::FireEvent(ImmediateChild, (struct DirectUI::Event *)&v15, 1, 0);
    v10 = 1;
  }
  if ( v9 && ImmediateChild != v9 )
  {
    v12[0] = v9;
    if ( v10 )
    {
      HIBYTE(v13) = v19;
      LOBYTE(v13) = 0;
    }
    else
    {
      v13 = 1;
    }
    v12[4] = a3;
    v12[1] = NotifyTileReceivedFocusUID;
    if ( v10 )
      v11 = v18;
    v14 = v11;
    DirectUI::Element::FireEvent(v9, (struct DirectUI::Event *)v12, 1, 0);
  }
}
