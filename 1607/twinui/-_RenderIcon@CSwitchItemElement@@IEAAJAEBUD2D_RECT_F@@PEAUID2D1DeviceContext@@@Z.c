/*
 * XREFs of ?_RenderIcon@CSwitchItemElement@@IEAAJAEBUD2D_RECT_F@@PEAUID2D1DeviceContext@@@Z @ 0x1800A7DA8
 * Callers:
 *     _lambda_d93370de5b86421105ceea3081242616_::operator() @ 0x1800AFFC8 (_lambda_d93370de5b86421105ceea3081242616_--operator().c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSwitchItemElement::_RenderIcon(
        CSwitchItemElement *this,
        const struct D2D_RECT_F *a2,
        struct ID2D1DeviceContext *a3)
{
  _QWORD *v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rax
  int v8; // eax
  unsigned int v9; // edi
  __int64 v10; // rcx
  int v12; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v14; // [rsp+50h] [rbp+8h] BYREF

  v5 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 71) + 32LL))(*((_QWORD *)this + 71));
  v6 = *v5;
  if ( *v5 )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v6 + 8LL))(*v5);
    v7 = *(_QWORD *)a3;
    v14 = 0LL;
    v8 = (*(__int64 (__fastcall **)(struct ID2D1DeviceContext *, __int64, _QWORD, __int64 *))(v7 + 40))(
           a3,
           v6,
           0LL,
           &v14);
    v9 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1E1,
        (unsigned int)"shell\\twinui\\multitaskingview\\lib\\switchitemelement.cpp",
        (const char *)(unsigned int)v8,
        v12);
    }
    else
    {
      (*(void (__fastcall **)(struct ID2D1DeviceContext *, __int64, const struct D2D_RECT_F *))(*(_QWORD *)a3 + 208LL))(
        a3,
        v14,
        a2);
      v9 = 0;
    }
    v10 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return v9;
}
