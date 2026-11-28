/*
 * XREFs of sub_18047225C @ 0x18047225C
 * Callers:
 *     sub_1804724C0 @ 0x1804724C0 (sub_1804724C0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180377A48 @ 0x180377A48 (sub_180377A48.c)
 *     sub_18039536C @ 0x18039536C (sub_18039536C.c)
 *     sub_180397E2C @ 0x180397E2C (sub_180397E2C.c)
 *     sub_1804A20A8 @ 0x1804A20A8 (sub_1804A20A8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18047225C(__int64 a1, int a2, _QWORD *a3)
{
  __int64 v4; // rsi
  int v6; // edi
  __int64 v7; // rcx
  int v8; // edi
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  __int64 v12; // rdx
  DirectUI::Element *v13; // r14
  unsigned int v14; // ebx
  unsigned int v15; // eax
  __int64 v16; // r8
  int v17; // esi
  int v18; // esi
  __int64 v19; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  DirectUI::Element *v22; // [rsp+38h] [rbp-18h] BYREF
  __int64 v23[2]; // [rsp+40h] [rbp-10h] BYREF
  unsigned int v24; // [rsp+98h] [rbp+48h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+50h] BYREF
  __int64 v26; // [rsp+A8h] [rbp+58h] BYREF

  v23[1] = -2LL;
  v4 = a2;
  *a3 = 0LL;
  ppv = 0LL;
  sub_180008184((__int64 *)&ppv);
  v6 = SHGetKnownFolderItem(*(&off_1806CC4D0 + 3 * v4), KF_FLAG_DONT_VERIFY, 0LL, &stru_180612478, &ppv);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(_QWORD, void *, __int64, DirectUI::Element **))(**(_QWORD **)(a1 + 80) + 48LL))(
           *(_QWORD *)(a1 + 80),
           ppv,
           1LL,
           &v22);
    if ( v6 >= 0 )
    {
      v6 = sub_18039536C((__int64)v22, v23);
      if ( v6 < 0 )
        goto LABEL_29;
      LOWORD(v8) = 0;
      v9 = sub_18004C034(v7, 0) - 100;
      if ( v9 )
      {
        v10 = v9 - 40;
        if ( v10 )
        {
          if ( v10 == 40 )
            v8 = dword_1806CC4E0[6 * v4];
        }
        else
        {
          v8 = dword_1806CC4DC[6 * v4];
        }
      }
      else
      {
        v8 = dword_1806CC4D8[6 * v4];
      }
      v25 = 0LL;
      sub_180008184(&v25);
      v11 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      sub_1800CE624(&v26);
      v6 = SHCORE_109(&_ImageBase, (unsigned __int16)v8, L"IMAGE", &v26);
      if ( v6 >= 0 )
      {
        v6 = sub_180377A48(v26, v12, &v25);
        v11 = v25;
      }
      sub_1800CE624(&v26);
      v13 = (DirectUI::Element *)v23[0];
      if ( v6 >= 0 )
      {
        v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v11 + 24LL))(v11, &v26);
        if ( v6 >= 0 )
        {
          v14 = 1046;
          if ( (_DWORD)v4 == 3 )
            v14 = 1033;
          v15 = UxTheme_98(0LL, 0LL);
          LOBYTE(v16) = 1;
          v24 = UxTheme_95(v15, v14, v16, 0LL);
          v6 = sub_180397E2C(v13, 1, v26, &v24);
        }
      }
      sub_180008184(&v25);
      if ( v6 < 0 )
        goto LABEL_29;
      if ( (_DWORD)v4 )
      {
        v17 = v4 - 1;
        if ( v17 )
        {
          v18 = v17 - 1;
          if ( v18 )
          {
            if ( v18 != 1 )
              goto LABEL_27;
            v19 = a1 + 176;
          }
          else
          {
            v19 = a1 + 160;
          }
        }
        else
        {
          v19 = a1 + 144;
        }
      }
      else
      {
        v19 = a1 + 128;
      }
      v6 = sub_1804A20A8(v19, v13);
LABEL_27:
      if ( v6 >= 0 )
      {
        *a3 = v22;
        goto LABEL_30;
      }
LABEL_29:
      DirectUI::Element::Destroy(v22, 0);
    }
  }
LABEL_30:
  sub_180008184((__int64 *)&ppv);
  return (unsigned int)v6;
}
