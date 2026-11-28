/*
 * XREFs of sub_1803133C0 @ 0x1803133C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     ceilf @ 0x18015A7CE (ceilf.c)
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_18030546C @ 0x18030546C (sub_18030546C.c)
 *     sub_180308AEC @ 0x180308AEC (sub_180308AEC.c)
 *     sub_180315D04 @ 0x180315D04 (sub_180315D04.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_18031D054 @ 0x18031D054 (sub_18031D054.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 */

__int64 __fastcall sub_1803133C0(__int64 *a1, int a2, signed int a3, __int64 a4, int a5)
{
  __int64 *v8; // r15
  int v9; // r13d
  int v10; // eax
  unsigned int v11; // eax
  _QWORD *updated; // rax
  __int64 v13; // rdi
  int v14; // esi
  DirectUI::TouchScrollViewer *v15; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  int v18; // eax
  DirectUI::Element *v19; // rax
  DirectUI::Element *v20; // rax
  DirectUI::Element *v21; // rax
  int Width; // r13d
  __int64 *v23; // rsi
  __int64 v24; // rbx
  __int64 v25; // rdi
  DirectUI::Element *v26; // rax
  bool v27; // zf
  __int64 v28; // rdx
  DirectUI::Element *v29; // rax
  unsigned int v31; // [rsp+20h] [rbp-60h] BYREF
  _DWORD v32[2]; // [rsp+28h] [rbp-58h] BYREF
  DirectUI::Element *v33; // [rsp+30h] [rbp-50h]
  unsigned int v34; // [rsp+38h] [rbp-48h] BYREF
  _QWORD v35[8]; // [rsp+40h] [rbp-40h] BYREF
  int v36; // [rsp+B0h] [rbp+30h] BYREF

  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065A2D0);
  v8 = a1 - 1;
  v9 = -2147467259;
  if ( sub_18030546C((__int64)(a1 - 1)) )
  {
    (*(void (__fastcall **)(__int64 *, _DWORD *))(*a1 + 112))(a1, v32);
    v10 = v32[0];
    if ( a3 < v32[0] )
      a3 = v32[0];
    if ( (a1[25] & 4) != 0 )
    {
      if ( *((_BYTE *)a1 + 1348) )
        goto LABEL_13;
      if ( a3 < *((_DWORD *)a1 + 92)
        && *(_DWORD *)((*(__int64 (__fastcall **)(__int64 *, int *))(*a1 + 144))(a1, &v36) + 4) > a3
        && a2
        && !(unsigned __int8)sub_180326214(v8[2 * *((int *)v8 + 254) + 40] + 344) )
      {
        v10 = v32[0];
LABEL_13:
        *((_BYTE *)a1 + 1348) = 1;
        v36 = a3 - v10;
        v31 = 0;
        v11 = sub_180308AEC((unsigned int *)&v36, &v31, (unsigned int *)&v36);
        if ( v11 == *((_DWORD *)a1 + 209) )
        {
          v9 = 0;
        }
        else
        {
          *((_DWORD *)a1 + 209) = v11;
          v9 = (*(__int64 (__fastcall **)(__int64 *, _QWORD, _QWORD, _QWORD))(*a1 + 184))(a1, v11, 0LL, 0LL);
        }
        goto LABEL_41;
      }
    }
    memset(v35, 0, 0x38uLL);
    updated = (_QWORD *)DirectUI::TouchScrollViewer::UpdateContentSize(&v36);
    v13 = a1[30];
    v35[1] = *updated;
    *(_QWORD *)((char *)&v35[4] + 4) = 0LL;
    v14 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v13 + 384LL))(v13);
    if ( (*(_BYTE *)(v8[2 * *((int *)v8 + 254) + 40] + 556) & 2) == 0
      && ((*(unsigned __int8 (__fastcall **)(__int64 *))(*a1 + 352))(a1) && v14 < v32[0]
       || (*(unsigned __int8 (__fastcall **)(__int64 *))(a1[3] + 80))(a1 + 3)
       && (v15 = (DirectUI::TouchScrollViewer *)sub_180317AF0(a1 - 1),
           DirectUI::TouchScrollViewer::IsManualVisualSwapInProgress(v15))) )
    {
      v16 = *a1;
      LODWORD(v35[4]) = 1;
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(v16 + 352))(a1) && v14 < v32[0] )
      {
        (*(void (__fastcall **)(__int64, _QWORD, int *))(*(_QWORD *)a1[30] + 272LL))(a1[30], 0LL, &v36);
        v14 -= (int)(float)((float)(1.0 - *(float *)(v8[2 * *((int *)v8 + 254) + 40] + 384)) * (float)v36);
        v17 = v8[2 * *((int *)v8 + 254) + 40];
        v18 = (int)ceilf(
                     (float)((float)((float)((float)v36 / *(float *)(v17 + 384)) * (float)(1.0 - *(float *)(v17 + 384)))
                           + (float)v32[0])
                   * *(float *)(v17 + 384));
        if ( v14 <= v18 )
          v14 = v18;
      }
      else
      {
        LODWORD(v35[4]) |= 0x20u;
      }
      HIDWORD(v35[4]) = v14;
      if ( v14 != *((_DWORD *)a1 + 238) )
      {
        LODWORD(v35[4]) |= 0x10u;
        *((_DWORD *)a1 + 238) = v14;
      }
    }
    else
    {
      LODWORD(v35[4]) = 0;
    }
    v19 = (DirectUI::Element *)sub_180317AF0(a1 - 1);
    DirectUI::Element::FireEvent(v19, (struct DirectUI::Event *)v35, 1, 0);
    if ( sub_18030546C((__int64)(a1 - 1)) )
    {
      v20 = (DirectUI::Element *)sub_18030546C((__int64)(a1 - 1));
      v34 = 0;
      v33 = v20;
      DirectUI::Element::StartDefer(v20, &v34);
      if ( (*(unsigned __int8 (__fastcall **)(__int64 *))(a1[3] + 80))(a1 + 3) )
      {
        if ( a1[28] )
        {
          v21 = (DirectUI::Element *)sub_18030546C((__int64)(a1 - 1));
          Width = DirectUI::Element::GetWidth(v21);
          if ( Width > 0 )
          {
            v23 = (__int64 *)a1[28];
            v24 = *v23;
            v25 = sub_18030546C((__int64)(a1 - 1));
            (*(void (__fastcall **)(__int64 *, __int64, _QWORD, _QWORD))(v24 + 88))(
              v23,
              v25,
              (unsigned int)Width,
              (unsigned int)a3);
          }
        }
      }
      v26 = (DirectUI::Element *)sub_18030546C((__int64)(a1 - 1));
      v9 = DirectUI::Element::SetWidth(v26, a3);
      if ( v9 >= 0 )
      {
        if ( *((_DWORD *)a1 + 92) != a3 )
        {
          v27 = *((_BYTE *)a1 + 1341) == 0;
          *((_DWORD *)a1 + 92) = a3;
          if ( v27 )
          {
            LOBYTE(v28) = sub_18031D054(a1 - 1, 0LL);
            sub_18033CBB4(a1 + 127, v28);
          }
        }
        v29 = (DirectUI::Element *)sub_18030546C((__int64)(a1 - 1));
        v9 = DirectUI::Element::SetHeight(v29, a5);
      }
      sub_180315D04(a1 - 1, v32[1]);
      if ( v34 )
        DirectUI::Element::EndDefer(v33, v34);
    }
  }
LABEL_41:
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_18065B8A0);
  return (unsigned int)v9;
}
