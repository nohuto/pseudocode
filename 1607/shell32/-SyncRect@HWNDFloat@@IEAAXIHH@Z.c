/*
 * XREFs of ?SyncRect@HWNDFloat@@IEAAXIHH@Z @ 0x18012FDEC
 * Callers:
 *     ?SyncVisible@HWNDFloat@@IEAAXH@Z @ 0x18012FB48 (-SyncVisible@HWNDFloat@@IEAAXH@Z.c)
 *     ?MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z @ 0x18012FD70 (-MessageCallback@HWNDFloat@@UEAAIPEAUtagGMSG@@@Z.c)
 *     ?RequestResize@CEditElement@@UEAAJXZ @ 0x18042B5E0 (-RequestResize@CEditElement@@UEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

void __fastcall HWNDFloat::SyncRect(HWNDFloat *this, __int64 a2, int a3, int a4)
{
  struct HGADGET__ *DisplayNode; // rax
  const struct tagRECT *BorderThickness; // rax
  const struct tagRECT *Padding; // rax
  int v10; // r8d
  int v11; // r10d
  int v12; // edx
  int v13; // r9d
  bool v14; // al
  __int128 v15; // xmm1
  int v16; // edi
  HWND Focus; // rax
  HWND Parent; // rax
  RECT v19; // xmm0
  struct DirectUI::Value *v20[2]; // [rsp+40h] [rbp-40h] BYREF
  int X[4]; // [rsp+50h] [rbp-30h] BYREF
  RECT rc; // [rsp+60h] [rbp-20h] BYREF

  DisplayNode = DirectUI::Element::GetDisplayNode(this);
  GetGadgetRect(DisplayNode, &rc, 12LL);
  if ( IsRectEmpty(&rc) )
  {
    SetWindowPos(*((HWND *)this + 26), 0LL, 0, 0, 0, 0, 0x16u);
    v19 = rc;
    *(RECT *)((char *)this + 232) = rc;
    *(RECT *)((char *)this + 248) = v19;
  }
  else if ( DirectUI::Element::GetParent(this) )
  {
    *(RECT *)X = rc;
    BorderThickness = DirectUI::Element::GetBorderThickness(this, v20);
    X[0] += BorderThickness->left;
    X[1] += BorderThickness->top;
    X[2] -= BorderThickness->right;
    X[3] -= BorderThickness->bottom;
    DirectUI::Value::Release(v20[0]);
    Padding = DirectUI::Element::GetPadding(this, v20);
    X[0] += Padding->left;
    X[1] += Padding->top;
    X[2] -= Padding->right;
    X[3] -= Padding->bottom;
    DirectUI::Value::Release(v20[0]);
    if ( (!EqualRect(&rc, (const RECT *)((char *)this + 232)) || a3)
      && !DirectUI::Element::IsDestroyed(this)
      && DirectUI::Element::GetVisible(this) )
    {
      (*(void (__fastcall **)(HWNDFloat *, int *))(*(_QWORD *)this + 384LL))(this, X);
      v10 = X[3];
      v11 = X[1];
      v12 = X[2];
      v13 = X[0];
      v14 = X[3] - X[1] != *((_DWORD *)this + 65) - *((_DWORD *)this + 63)
         || X[2] - X[0] != *((_DWORD *)this + 64) - *((_DWORD *)this + 62);
      v15 = *(_OWORD *)X;
      v16 = 16;
      *(RECT *)((char *)this + 232) = rc;
      *(_OWORD *)((char *)this + 248) = v15;
      if ( !v14 )
        v16 = 17;
      if ( v12 < v13 )
        v12 = v13;
      X[2] = v12;
      if ( v10 < v11 )
        v10 = v11;
      X[3] = v10;
      if ( GetFocus() != *((HWND *)this + 26) )
      {
        Focus = GetFocus();
        if ( !IsChild(*((HWND *)this + 26), Focus) && !a4 )
          v16 |= 4u;
      }
      if ( (v16 & 1) == 0 )
        SetWindowPos(*((HWND *)this + 25), 0LL, 0, 0, X[2] - X[0], X[3] - X[1], v16 | 2);
      SetWindowPos(*((HWND *)this + 26), *((HWND *)this + 37), X[0], X[1], X[2] - X[0], X[3] - X[1], v16 | 0x2100);
      Parent = GetParent(*((HWND *)this + 26));
      RedrawWindow(Parent, 0LL, 0LL, 0x101u);
    }
  }
}
