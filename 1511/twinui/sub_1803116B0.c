/*
 * XREFs of sub_1803116B0 @ 0x1803116B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801E1330 @ 0x1801E1330 (sub_1801E1330.c)
 *     sub_180315BF4 @ 0x180315BF4 (sub_180315BF4.c)
 *     sub_180317AF0 @ 0x180317AF0 (sub_180317AF0.c)
 *     sub_180319A30 @ 0x180319A30 (sub_180319A30.c)
 *     sub_1803222D0 @ 0x1803222D0 (sub_1803222D0.c)
 *     sub_180326214 @ 0x180326214 (sub_180326214.c)
 *     sub_180326248 @ 0x180326248 (sub_180326248.c)
 *     sub_18033C4BC @ 0x18033C4BC (sub_18033C4BC.c)
 *     sub_18033CBB4 @ 0x18033CBB4 (sub_18033CBB4.c)
 *     sub_18033CBE0 @ 0x18033CBE0 (sub_18033CBE0.c)
 */

__int64 __fastcall sub_1803116B0(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int64 v7; // rax
  __int64 v8; // rax
  char v9; // r13
  __int64 v10; // rax
  int v11; // edi
  __int64 v12; // r12
  unsigned int v13; // eax
  __int64 v14; // rcx
  __int64 v15; // rax
  DirectUI::TouchScrollViewer *v16; // rax
  __int64 v17; // r8
  char v18; // r15
  DirectUI::TouchScrollViewer *v19; // rax
  __int64 v20; // r8
  DirectUI::TouchScrollViewer *v21; // rax
  struct IDirectManipulationViewport *ManipulationViewport; // rax
  _QWORD *v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v27; // [rsp+60h] [rbp+8h] BYREF
  unsigned int v28; // [rsp+68h] [rbp+10h]

  v3 = a1 - 104;
  sub_180319A30(a1 - 104);
  *(_BYTE *)(a1 + 1245) = 1;
  if ( a2 )
  {
    v7 = *a2 - 0x40D29F40E6E431FELL;
    if ( *a2 == 0x40D29F40E6E431FELL )
      v7 = a2[1] - 0x3FF51040D40BE484LL;
    if ( !v7 )
      goto LABEL_9;
    v8 = *a3 - 0x40D29F40E6E431FELL;
    if ( *a3 == 0x40D29F40E6E431FELL )
      v8 = a3[1] - 0x3FF51040D40BE484LL;
    if ( v8 )
      v9 = 1;
    else
LABEL_9:
      v9 = 0;
    v10 = *a3 - 0x4436356BCDB2E674LL;
    if ( *a3 == 0x4436356BCDB2E674LL )
      v10 = a3[1] + 0x57814ADEA6A56644LL;
    v11 = v10 != 0;
    if ( v9 )
      v11 |= 2u;
    v12 = a1 - 96;
    LOBYTE(v27) = *(_BYTE *)(a1 + 1261);
    v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 96) + 128LL))(a1 - 96);
    v14 = *(int *)(v3 + 1016) + 20LL;
    v28 = v13;
    if ( *(_BYTE *)(*(_QWORD *)(v3 + 16 * v14) + 560LL) )
      v28 = (int)*(float *)(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 552LL);
    if ( *(float *)(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 368LL) < 0.99900001
      || (unsigned __int8)sub_180326214(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 344LL) )
    {
      LOBYTE(v27) = 1;
    }
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v12 + 864LL))(a1 - 96, v11 | 4u);
    if ( (*(unsigned __int8 (__fastcall **)(__int64))(*(_QWORD *)v12 + 352LL))(a1 - 96) )
    {
      v15 = *a2 - *a3;
      if ( *a2 == *a3 )
        v15 = a2[1] - a3[1];
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 712LL))(a1 - 96);
    }
    if ( (*(_DWORD *)(a1 + 104) & 0x400) != 0 )
    {
      if ( v9 )
      {
        *(_BYTE *)(v3 + 1356) = 0;
        *(_DWORD *)(v3 + 844) = 0x7FFFFFFF;
        v16 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v3);
        DirectUI::TouchScrollViewer::ResetManipulations(v16);
        LOBYTE(v17) = 1;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 184LL))(a1 - 96, v28, v17, 0LL);
      }
      else
      {
        v18 = v27;
        if ( (_BYTE)v27 )
        {
          *(_BYTE *)(v3 + 1356) = 0;
          *(_DWORD *)(v3 + 844) = 0x7FFFFFFF;
          v19 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v3);
          DirectUI::TouchScrollViewer::ResetManipulations(v19);
        }
        else
        {
          v27 = 0LL;
          v21 = (DirectUI::TouchScrollViewer *)sub_180317AF0(v3);
          ManipulationViewport = DirectUI::TouchScrollViewer::GetManipulationViewport(v21, 0);
          sub_1801E1330(&v27, (__int64)ManipulationViewport);
          if ( v27 )
          {
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v27 + 56LL))(v27);
            sub_180008184(&v27);
          }
          sub_180008184(&v27);
        }
        LOBYTE(v20) = 1;
        (*(void (__fastcall **)(__int64, _QWORD, __int64, _QWORD))(*(_QWORD *)v12 + 184LL))(a1 - 96, v28, v20, 0LL);
        v23 = (_QWORD *)(a1 + 872);
        v24 = *(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL));
        if ( *(_QWORD *)(a1 + 872) )
        {
          *v23 = 1LL;
          sub_18033C4BC(v23, v24);
        }
        *(_BYTE *)(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)) + 660LL) = v18;
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 880LL))(a1 - 96, v24);
        sub_180326248(*(_QWORD *)(v3 + 16 * ((*(_DWORD *)(v3 + 1016) == 0) + 20LL)) + 344LL);
      }
      v25 = *a3 - 0x40D29F40E6E431FELL;
      if ( *a3 == 0x40D29F40E6E431FELL )
        v25 = a3[1] - 0x3FF51040D40BE484LL;
      *(_DWORD *)(a1 + 912) = v25 != 0;
      sub_180315BF4(v3);
      if ( !v9 )
      {
        sub_1803222D0(*(_QWORD *)(v3 + 16 * (*(int *)(v3 + 1016) + 20LL)));
        sub_18033CBB4(a1 + 920, 0LL);
      }
    }
  }
  sub_18033CBE0(a1 + 920, (*(_DWORD *)(a1 + 912) != 0 ? 4 : 2) | 1u);
  return 0LL;
}
