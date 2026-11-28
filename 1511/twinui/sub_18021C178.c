/*
 * XREFs of sub_18021C178 @ 0x18021C178
 * Callers:
 *     sub_18021CC94 @ 0x18021CC94 (sub_18021CC94.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180218670 @ 0x180218670 (sub_180218670.c)
 *     sub_18021BD40 @ 0x18021BD40 (sub_18021BD40.c)
 */

__int64 __fastcall sub_18021C178(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  LPVOID v4; // rdi
  _QWORD *v5; // r14
  __int64 v6; // rsi
  _QWORD *v7; // rax
  struct DirectUI::Element *Root; // rax
  DirectUI::HWNDElement *v9; // rax
  LPVOID ppv; // [rsp+68h] [rbp+10h] BYREF
  char v12; // [rsp+70h] [rbp+18h] BYREF
  __int64 v13; // [rsp+78h] [rbp+20h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v3 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v3 >= 0 )
  {
    v3 = sub_18021BD40(v2, (__int64)&v12);
    if ( v3 >= 0 )
    {
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
      if ( v3 >= 0 )
      {
        v4 = ppv;
        v5 = (_QWORD *)(a1 + 208);
        sub_180008184((__int64 *)(a1 + 208));
        v3 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, char *, __int64))(*(_QWORD *)v4 + 64LL))(
               v4,
               0LL,
               &v12,
               a1 + 208);
        if ( v3 >= 0 )
        {
          v6 = *v5;
          v7 = sub_180218670(&v13, a1);
          v3 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v6 + 168LL))(v6, *v7);
          sub_180008184(&v13);
          if ( v3 >= 0 )
          {
            v3 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 344LL))(*v5, *(_QWORD *)(a1 + 232));
            if ( v3 >= 0 )
            {
              Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 232));
              v9 = (DirectUI::HWNDElement *)sub_18005652C((__int64)Root);
              if ( v9 )
              {
                v3 = 0;
                DirectUI::HWNDElement::SetWrapKeyboardNavigate(v9, 0);
              }
              else
              {
                v3 = -2147418113;
              }
            }
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v3;
}
