/*
 * XREFs of sub_1804A1448 @ 0x1804A1448
 * Callers:
 *     sub_1804A0710 @ 0x1804A0710 (sub_1804A0710.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800C58B0 @ 0x1800C58B0 (sub_1800C58B0.c)
 *     sub_1800C6650 @ 0x1800C6650 (sub_1800C6650.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180140BA4 @ 0x180140BA4 (sub_180140BA4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802B10C8 @ 0x1802B10C8 (sub_1802B10C8.c)
 *     sub_1804A0E84 @ 0x1804A0E84 (sub_1804A0E84.c)
 */

__int64 __fastcall sub_1804A1448(__int64 a1, __int64 a2)
{
  int v4; // esi
  LPVOID v5; // rdi
  __int64 **v6; // r14
  __int64 v7; // r8
  __int64 *v8; // rsi
  _QWORD *v9; // rax
  __int64 v10; // r12
  int v11; // eax
  __int64 *v12; // rsi
  __int64 v13; // rdi
  __int64 v14; // rbx
  __int64 *v15; // rsi
  _QWORD *v16; // rax
  DirectUI::Element *v17; // rbx
  unsigned __int16 v18; // ax
  DirectUI::Element *Descendent; // rdi
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  __int64 v22; // r14
  const WCHAR *v24; // [rsp+30h] [rbp-30h] BYREF
  int v25; // [rsp+38h] [rbp-28h]
  _QWORD v26[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v27; // [rsp+A0h] [rbp+40h] BYREF
  LPVOID ppv; // [rsp+A8h] [rbp+48h] BYREF

  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v4 = CoCreateInstance(&stru_18061EF28, 0LL, 1u, &stru_18061F8C0, &ppv);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 24LL))(ppv, 1LL);
    if ( v4 >= 0 )
    {
      v5 = ppv;
      v6 = (__int64 **)(a1 + 72);
      sub_180008184((__int64 *)(a1 + 72));
      v4 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, __int64))(*(_QWORD *)v5 + 88LL))(v5, 0LL, a1 + 72);
      if ( v4 >= 0 )
      {
        if ( a2 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v6 + 144))(*v6, a2);
        }
        else
        {
          v25 = 0;
          v8 = *v6;
          v24 = (const WCHAR *)sub_1804A0FE0;
          v9 = sub_1802B10C8(&v27, a1, (__int64)&v24);
          v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v8 + 136))(v8, *v9);
          sub_180008184(&v27);
        }
        if ( v4 >= 0 )
        {
          v10 = 0LL;
          memset(v26, 0, 24);
          v4 = -2147467259;
          if ( sub_1800C6650((HMODULE)&_ImageBase, 0xF3Eu, v7, &v24, &v27) )
          {
            v11 = sub_1800C58B0((__int64)v26, (__int64)v24, (unsigned __int16)v27);
            v10 = v26[0];
            v4 = v11;
          }
          if ( v4 >= 0 )
          {
            v4 = (*(__int64 (__fastcall **)(__int64 *, __int64))(**v6 + 32))(*v6, v10);
            if ( v4 >= 0 )
            {
              v12 = *v6;
              v13 = **v6;
              v14 = (unsigned int)sub_180140BA4(0x152u);
              (*(void (__fastcall **)(__int64 *, __int64))(v13 + 200))(v12, v14);
              v4 = sub_1804A0E84(a1);
              if ( v4 >= 0 )
              {
                v25 = 0;
                v15 = *v6;
                v24 = (const WCHAR *)sub_1804A0FE0;
                v16 = sub_1802B10C8(&v27, a1, (__int64)&v24);
                v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(*v15 + 168))(v15, *v16);
                sub_180008184(&v27);
                if ( v4 >= 0 )
                {
                  v4 = (*(__int64 (__fastcall **)(__int64 *))(**v6 + 272))(*v6);
                  if ( (qword_18075F640 & 0x8000) != 0 )
                    sub_1800E4BC4(RegHandle, &stru_180658B60);
                  if ( v4 < 0 )
                  {
                    if ( *v6 )
                      v4 = (*(__int64 (__fastcall **)(__int64 *, _QWORD))(**v6 + 168))(*v6, 0LL);
                  }
                  else
                  {
                    v17 = *(DirectUI::Element **)(a1 + 56);
                    v18 = StrToID(L"idToggleMaxNumberOfRows");
                    Descendent = DirectUI::Element::FindDescendent(v17, v18);
                    if ( !DirectUI::Element::GetEnabled(Descendent) )
                    {
                      v20 = *(DirectUI::Element **)(a1 + 56);
                      v21 = StrToID(L"idToggleShowMoreAPVApps");
                      Descendent = DirectUI::Element::FindDescendent(v20, v21);
                    }
                    (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)Descendent + 168LL))(Descendent);
                  }
                }
              }
            }
          }
          sub_1800C57DC((__int64)v26);
          if ( v4 >= 0 )
          {
            v22 = *(_QWORD *)(a1 + 80);
            if ( v22 )
            {
              if ( (*(int (__fastcall **)(_QWORD, __int64, __int64, __int64))(*(_QWORD *)v22 + 72LL))(
                     *(_QWORD *)(a1 + 80),
                     1LL,
                     a1 + 32,
                     a1 + 116) < 0 )
                *(_DWORD *)(a1 + 116) = 0;
            }
          }
        }
      }
    }
  }
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v4;
}
