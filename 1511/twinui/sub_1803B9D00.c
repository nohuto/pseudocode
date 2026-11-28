/*
 * XREFs of sub_1803B9D00 @ 0x1803B9D00
 * Callers:
 *     sub_1803BA010 @ 0x1803BA010 (sub_1803BA010.c)
 * Callees:
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1802AD79C @ 0x1802AD79C (sub_1802AD79C.c)
 *     sub_1803AC0A0 @ 0x1803AC0A0 (sub_1803AC0A0.c)
 *     sub_1803AC1BC @ 0x1803AC1BC (sub_1803AC1BC.c)
 *     sub_1803B7120 @ 0x1803B7120 (sub_1803B7120.c)
 *     sub_1803B7148 @ 0x1803B7148 (sub_1803B7148.c)
 *     sub_1803B9CB8 @ 0x1803B9CB8 (sub_1803B9CB8.c)
 *     sub_1803BA040 @ 0x1803BA040 (sub_1803BA040.c)
 *     sub_1803BA0D0 @ 0x1803BA0D0 (sub_1803BA0D0.c)
 *     sub_18059ECA4 @ 0x18059ECA4 (sub_18059ECA4.c)
 */

__int64 __fastcall sub_1803B9D00(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4, char a5, char a6)
{
  _DWORD *v6; // r13
  int v11; // ebx
  int v12; // ebx
  char v13; // r12
  int v14; // edx
  unsigned int v15; // edx
  __int64 v16; // rcx
  bool v17; // zf
  DirectUI::Element *v18; // r15
  int v19; // eax
  __int128 v20; // xmm6
  int v21; // esi
  int v22; // ecx
  int v24; // [rsp+30h] [rbp-50h] BYREF
  int nNumerator; // [rsp+34h] [rbp-4Ch] BYREF
  int v26; // [rsp+38h] [rbp-48h] BYREF
  const unsigned __int16 *v27; // [rsp+40h] [rbp-40h] BYREF
  __int128 v28; // [rsp+48h] [rbp-38h]
  __int64 v29; // [rsp+58h] [rbp-28h] BYREF
  __int64 v30; // [rsp+60h] [rbp-20h]
  __int64 v31; // [rsp+68h] [rbp-18h]
  int v32; // [rsp+C0h] [rbp+40h] BYREF

  v6 = (_DWORD *)(a3 + 8);
  if ( !IsRectEmpty((const RECT *)(a3 + 8)) && (a5 & 4) != 0 )
  {
    v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 80LL))(a2, &v32);
    if ( v11 < 0 )
      return (unsigned int)v11;
    if ( (v32 & 0x10000) == 0 )
    {
      v11 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 48LL))(a2, &v24);
      if ( v11 >= 0 )
      {
        v11 = (*(__int64 (__fastcall **)(__int64, int *, int *))(*(_QWORD *)a2 + 104LL))(a2, &nNumerator, &v26);
        if ( v11 >= 0 )
        {
          v12 = *(_DWORD *)(a3 + 48);
          *(_QWORD *)&v28 = *(_QWORD *)(a3 + 40);
          HIDWORD(v28) = *(_DWORD *)(a3 + 52);
          DWORD2(v28) = v12;
          if ( v24 )
          {
            v13 = 0;
            v14 = 16;
          }
          else
          {
            v13 = 1;
            if ( a6 )
              DWORD2(v28) = *(_DWORD *)(a3 + 56) - *(_DWORD *)(a3 + 64) - MulDiv(5, nNumerator, 100) + v12;
            v14 = 28;
          }
          v11 = DirectUI::Element::SetContentAlign((DirectUI::Element *)a1, v14);
          if ( v11 >= 0 )
          {
            v11 = sub_1803B9CB8(a1, a4[9]);
            if ( v11 >= 0 )
            {
              v15 = v26 ? a4[7] : 0;
              v11 = DirectUI::Element::SetBackgroundColor((DirectUI::Element *)a1, v15);
              if ( v11 >= 0 )
              {
                if ( (unsigned int)(a4[4] - 1) <= 1 )
                {
                  v17 = a4[6] == 80;
                  v29 = 0LL;
                  v30 = 0LL;
                  v31 = 0LL;
                  if ( v17 )
                    DirectUI::Element::SetOverrideScaleFactor((DirectUI::Element *)a1, 1.0);
                  if ( (int)sub_1803BA040(v16, &v27) >= 0
                    && *(_BYTE *)(a1 + 348)
                    && (int)DirectUI::Element::SetFont((DirectUI::Element *)a1, v27) >= 0 )
                  {
                    *(_BYTE *)(a1 + 348) = 0;
                  }
                  if ( a4[4] == 2 )
                  {
                    sub_1800C57DC((__int64)&v29);
                    v30 = -1LL;
                    v31 = -1LL;
                    if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 56LL))(a2, &v29) >= 0 )
                      sub_18059ECA4(a1, L"DisplayName", v29, 4294967284LL, a1 + 348);
                  }
                  sub_1800C57DC((__int64)&v29);
                }
                sub_1803AC0A0((DirectUI::Element *)a1);
                v11 = sub_1803BA0D0(a1, a4);
                if ( v11 >= 0 )
                {
                  v18 = (DirectUI::Element *)sub_1802AD79C(a1);
                  v19 = sub_1803B7120((__int64)v18);
                  v20 = v28;
                  v21 = -v19;
                  *(_OWORD *)(a1 + 320) = v28;
                  v22 = v6[2] - *v6;
                  *(_DWORD *)(a1 + 324) -= v19;
                  *(_DWORD *)(a1 + 336) = v22;
                  if ( (int)DirectUI::Element::GetHeight(v18) <= 0 )
                    sub_1803AC1BC((DirectUI::Element *)a1, (_DWORD *)(a1 + 320));
                  if ( v13 )
                  {
                    if ( (int)DirectUI::RichText::GetLineCount(v18) > 1 )
                      v21 -= sub_1803B7148((__int64)v18);
                  }
                  *(_OWORD *)(a1 + 320) = v20;
                  *(_DWORD *)(a1 + 324) += v21;
                  sub_1803AC1BC((DirectUI::Element *)a1, (_DWORD *)(a1 + 320));
                }
              }
            }
          }
        }
      }
      return (unsigned int)v11;
    }
  }
  return 0LL;
}
