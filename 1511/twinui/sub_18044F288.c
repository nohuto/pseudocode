/*
 * XREFs of sub_18044F288 @ 0x18044F288
 * Callers:
 *     sub_18044F628 @ 0x18044F628 (sub_18044F628.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18044F160 @ 0x18044F160 (sub_18044F160.c)
 *     sub_18044F1B4 @ 0x18044F1B4 (sub_18044F1B4.c)
 *     sub_18044F8D0 @ 0x18044F8D0 (sub_18044F8D0.c)
 *     sub_18044FA84 @ 0x18044FA84 (sub_18044FA84.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_18044F288(IUnknown **a1)
{
  HRESULT v2; // eax
  unsigned int v3; // ebx
  int v4; // eax
  int v5; // edx
  int v6; // eax
  int v7; // edx
  __int64 v8; // rcx
  unsigned __int16 v9; // ax
  struct DirectUI::Element *Descendent; // rbx
  unsigned __int16 v11; // ax
  struct DirectUI::Element *v12; // rax
  __int64 v13; // rcx
  struct DirectUI::Element *v14; // rdi
  int v15; // r9d
  __int64 v16; // rcx
  __int64 v18; // [rsp+20h] [rbp-38h] BYREF
  __int64 v19; // [rsp+28h] [rbp-30h] BYREF
  _QWORD v20[2]; // [rsp+30h] [rbp-28h] BYREF
  IUnknown **v21; // [rsp+40h] [rbp-18h]
  unsigned int v22[4]; // [rsp+48h] [rbp-10h] BYREF
  _UNKNOWN *retaddr; // [rsp+78h] [rbp+20h]
  unsigned int v24; // [rsp+80h] [rbp+28h] BYREF
  unsigned int v25; // [rsp+88h] [rbp+30h] BYREF
  int v26; // [rsp+90h] [rbp+38h] BYREF
  void *ppvOut; // [rsp+98h] [rbp+40h] BYREF

  v20[1] = -2LL;
  v21 = a1;
  v22[0] = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, v22);
  ppvOut = 0LL;
  sub_180008184((__int64 *)&ppvOut);
  v2 = IUnknown_QueryService(a1[31], &stru_1806A65E0, &stru_1806C9D48, &ppvOut);
  v3 = v2;
  if ( v2 < 0 )
  {
    sub_1800E45D0((int)retaddr, 84, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v2);
    goto LABEL_31;
  }
  v18 = 0LL;
  v4 = sub_18044F160(&ppvOut, &v18);
  v3 = v4;
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v18 + 24LL))(v18, &v26);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 90;
      goto LABEL_9;
    }
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v18 + 32LL))(v18, &v25);
    v3 = v4;
    if ( v4 < 0 )
    {
      v5 = 92;
      goto LABEL_9;
    }
    v19 = 0LL;
    v6 = sub_18044F1B4(&ppvOut, &v19);
    v3 = v6;
    if ( v6 >= 0 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v19 + 32LL))(v19, &v24);
      v3 = v6;
      if ( v6 >= 0 )
      {
        v6 = sub_18044F8D0(v8, v24, v20);
        v3 = v6;
        if ( v6 >= 0 )
        {
          v6 = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, v25);
          v3 = v6;
          if ( v6 >= 0 )
          {
            v9 = StrToID(L"CrashTextPrimary");
            Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v9);
            v11 = StrToID(L"CrashTextSecondary");
            v12 = DirectUI::Element::FindDescendent((DirectUI::Element *)a1, v11);
            v14 = v12;
            if ( Descendent )
            {
              if ( v12 )
              {
                v6 = sub_18044FA84(v13, Descendent, v20[0]);
                v3 = v6;
                if ( v6 >= 0 )
                {
                  v6 = sub_18044FA84(v16, v14, v20[0]);
                  v3 = v6;
                  if ( v6 >= 0 )
                  {
                    v3 = 0;
                    goto LABEL_29;
                  }
                  v7 = 117;
                }
                else
                {
                  v7 = 116;
                }
                goto LABEL_26;
              }
              v3 = -2147418113;
              v15 = -2147418113;
              v7 = 109;
            }
            else
            {
              v3 = -2147418113;
              v15 = -2147418113;
              v7 = 108;
            }
LABEL_27:
            sub_1800E45D0((int)retaddr, v7, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v15);
LABEL_29:
            sub_180008184(&v19);
            goto LABEL_30;
          }
          v7 = 103;
        }
        else
        {
          v7 = 100;
        }
      }
      else
      {
        v7 = 98;
      }
    }
    else
    {
      v7 = 96;
    }
LABEL_26:
    v15 = v6;
    goto LABEL_27;
  }
  v5 = 88;
LABEL_9:
  sub_1800E45D0((int)retaddr, v5, (int)"shell\\twinui\\picker\\apptoapp\\appcrashui.cpp", v4);
LABEL_30:
  sub_180008184(&v18);
LABEL_31:
  sub_180008184((__int64 *)&ppvOut);
  if ( v22[0] )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)v21, v22[0]);
    v22[0] = 0;
  }
  return v3;
}
