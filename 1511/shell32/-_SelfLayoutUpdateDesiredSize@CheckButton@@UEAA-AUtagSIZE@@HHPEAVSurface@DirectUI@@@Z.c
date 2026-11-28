/*
 * XREFs of ?_SelfLayoutUpdateDesiredSize@CheckButton@@UEAA?AUtagSIZE@@HHPEAVSurface@DirectUI@@@Z @ 0x180470800
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@CValuePtr@@QEAAXXZ @ 0x1800DBD4C (-Release@CValuePtr@@QEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

struct tagSIZE __fastcall CheckButton::_SelfLayoutUpdateDesiredSize(
        CheckButton *this,
        __int64 a2,
        unsigned int a3,
        struct DirectUI::Surface *a4,
        __int64 a5)
{
  unsigned int v6; // r14d
  __int64 v9; // rdx
  __int64 Children; // rax
  DirectUI::Element **v11; // rdi
  DirectUI::Element *v12; // rdi
  const struct tagRECT *Margin; // rbx
  int v14; // ecx
  struct DirectUI::Value *v16; // [rsp+30h] [rbp-58h] BYREF
  _DWORD v17[2]; // [rsp+38h] [rbp-50h] BYREF
  DirectUI::Value *v18; // [rsp+40h] [rbp-48h] BYREF

  v6 = (unsigned int)a4;
  v9 = *(_QWORD *)(*(__int64 (__fastcall **)(CheckButton *, struct DirectUI::Value **, _QWORD, _QWORD, __int64))(*(_QWORD *)this + 120LL))(
                    this,
                    &v16,
                    a3,
                    (unsigned int)a4,
                    a5);
  v18 = 0LL;
  *((_QWORD *)this + 26) = v9;
  *(_QWORD *)a2 = v9;
  Children = DirectUI::Element::GetChildren(this, &v18);
  if ( Children )
  {
    v16 = 0LL;
    if ( (*(_DWORD *)Children & 0x10000000) != 0 )
      v11 = *(DirectUI::Element ***)(Children + 8);
    else
      v11 = (DirectUI::Element **)(Children + 8);
    v12 = *v11;
    Margin = DirectUI::Element::GetMargin(v12, &v16);
    DirectUI::Element::_UpdateDesiredSize(v12, (unsigned int)v17, a3 - Margin->left, (struct DirectUI::Surface *)v6);
    v14 = v17[1];
    *(_DWORD *)a2 += v17[0] + Margin->left;
    if ( *(_DWORD *)(a2 + 4) > v14 )
      v14 = *(_DWORD *)(a2 + 4);
    *(_DWORD *)(a2 + 4) = v14;
    CValuePtr::Release(&v16);
  }
  CValuePtr::Release(&v18);
  return (struct tagSIZE)a2;
}
