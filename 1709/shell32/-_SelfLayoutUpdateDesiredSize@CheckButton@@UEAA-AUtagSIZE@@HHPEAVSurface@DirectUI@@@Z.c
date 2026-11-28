/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x1803E3E10
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x18008CB7C (-Release@CValuePtr@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        int a3,
        struct DirectUI::Surface *a4)
{
  unsigned int v5; // r14d
  __int64 v8; // rdx
  __int64 Children; // rax
  DirectUI::Element **v10; // rdi
  DirectUI::Element *v11; // rdi
  const struct tagRECT *Margin; // rbx
  int v13; // ecx
  struct DirectUI::Value *v15; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v16[2]; // [rsp+38h] [rbp-50h] BYREF
  DirectUI::Value *v17; // [rsp+40h] [rbp-48h] BYREF

  v5 = (unsigned int)a4;
  v8 = *(_QWORD *)(*(__int64 (__fastcall **)(CheckButton *, struct DirectUI::Value **))(*(_QWORD *)this + 120LL))(
                    this,
                    &v15);
  v17 = 0LL;
  *((_QWORD *)this + 26) = v8;
  *(_QWORD *)a2 = v8;
  Children = DirectUI::Element::GetChildren(this, &v17);
  if ( Children )
  {
    v15 = 0LL;
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v10 = *(DirectUI::Element ***)(Children + 8);
    else
      v10 = (DirectUI::Element **)(Children + 8);
    v11 = *v10;
    Margin = DirectUI::Element::GetMargin(v11, &v15);
    DirectUI::Element::_UpdateDesiredSize(v11, (unsigned int)v16, a3 - Margin->left, (struct DirectUI::Surface *)v5);
    v13 = v16[1];
    *(_DWORD *)a2 += v16[0] + Margin->left;
    if ( *(_DWORD *)(a2 + 4) > v13 )
      v13 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v13;
    CValuePtr::Release(&v15);
  }
  CValuePtr::Release(&v17);
  return (struct tagSIZE)a2;
}
