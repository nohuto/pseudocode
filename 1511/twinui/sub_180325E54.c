/*
 * XREFs of sub_180325E54 @ 0x180325E54
 * Callers:
 *     sub_18030E750 @ 0x18030E750 (sub_18030E750.c)
 *     sub_180313BA0 @ 0x180313BA0 (sub_180313BA0.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057D09C @ 0x18057D09C (sub_18057D09C.c)
 */

__int64 __fastcall sub_180325E54(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rsi
  __int64 v4; // rax
  int v5; // esi
  int v6; // r9d
  DirectUI::TouchScrollViewer *v7; // rcx
  float v8; // xmm1_4
  float v9; // xmm1_4
  float v10; // xmm0_4
  float v11; // xmm0_4

  v1 = *(_DWORD *)(a1 + 212);
  if ( (v1 & 1) != 0 )
  {
    if ( (v1 & 2) != 0 )
    {
      *(_DWORD *)(a1 + 40) = 1056964608;
      v6 = 12;
      v7 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
      v8 = 0.0;
    }
    else
    {
      v9 = (float)(int)sub_18004C034(a1, 1);
      if ( v9 == 180.0 )
      {
        v10 = 40.0;
        *(_DWORD *)(a1 + 44) = 3;
      }
      else if ( v9 == 140.0 )
      {
        v10 = 30.000002;
        *(_DWORD *)(a1 + 44) = 2;
      }
      else
      {
        v10 = 20.0;
        *(_DWORD *)(a1 + 44) = 1;
      }
      v7 = *(DirectUI::TouchScrollViewer **)(a1 + 104);
      v6 = 1;
      v11 = v10 / v9;
      v8 = 0.1;
      *(float *)(a1 + 40) = v11;
    }
    v5 = DirectUI::TouchScrollViewer::OverrideZoomThreshold(v7, v8, 0.0, v6);
    if ( v5 >= 0 )
      return (unsigned int)DirectUI::TouchScrollViewer::SetZoomMinimum(
                             *(DirectUI::TouchScrollViewer **)(a1 + 104),
                             *(float *)(a1 + 40));
  }
  else
  {
    if ( *(float *)(a1 + 24) >= 0.99900001
      || (v3 = *(_QWORD *)(a1 + 136),
          v4 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 40LL))(*(_QWORD *)(a1 + 88)),
          !(unsigned int)sub_18057D09C(v3, v4))
      || (v5 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 88) + 128LL))(*(_QWORD *)(a1 + 88)), v5 >= 0) )
    {
      v5 = DirectUI::TouchScrollViewer::SetZoomMinimum(*(DirectUI::TouchScrollViewer **)(a1 + 104), 1.0);
      if ( v5 >= 0 )
        v5 = DirectUI::TouchScrollViewer::OverrideZoomThreshold(
               *(DirectUI::TouchScrollViewer **)(a1 + 104),
               0.0,
               0.0,
               12);
    }
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 88) + 24LL))(*(_QWORD *)(a1 + 88), 0LL);
  }
  return (unsigned int)v5;
}
