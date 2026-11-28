/*
 * XREFs of sub_180470AA4 @ 0x180470AA4
 * Callers:
 *     sub_18046B0A0 @ 0x18046B0A0 (sub_18046B0A0.c)
 *     sub_1804709C8 @ 0x1804709C8 (sub_1804709C8.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057D7B8 @ 0x18057D7B8 (sub_18057D7B8.c)
 *     sub_18057D860 @ 0x18057D860 (sub_18057D860.c)
 */

__int64 __fastcall sub_180470AA4(__int64 a1, int a2, char a3)
{
  int v6; // eax
  int v7; // r9d
  int v8; // esi
  int v9; // ebx
  int v10; // edi
  const struct tagSIZE *DesiredSize; // rax
  int v12; // ecx
  LONG cx; // r9d
  __int64 v14; // rax
  int v15; // r8d
  int v16; // esi
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 result; // rax
  int v20; // ecx
  int v21; // r8d
  int v22; // eax
  int v23; // esi
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // rcx

  v6 = sub_18004C034(a1, 0);
  v7 = 180;
  if ( a2 == 1 )
    v7 = 40;
  v8 = 100 * *(_DWORD *)(a1 + 236) / v6 - v7;
  if ( a3 )
  {
    if ( !a2 )
    {
      v9 = sub_18057CD58(*(_QWORD *)(a1 + 728));
      v10 = sub_18057CD58(*(_QWORD *)(a1 + 696));
      DesiredSize = DirectUI::Element::GetDesiredSize(*(DirectUI::Element **)(a1 + 760));
      v12 = 350;
      cx = DesiredSize->cx;
      if ( (unsigned int)(v8 - v9 - 274) < 0x15E )
        v12 = v8 - v9 - 274;
      v14 = *(_QWORD *)(a1 + 912);
      v15 = v8 - v10 - v9 - 210;
      v16 = v8 - cx - v10 - v9 - 60;
      if ( v14 )
      {
        *(_DWORD *)(v14 + 16) = v12;
        *(_DWORD *)(v14 + 20) = -1;
      }
      v17 = *(_QWORD *)(a1 + 936);
      if ( v17 )
      {
        *(_DWORD *)(v17 + 16) = v15;
        *(_DWORD *)(v17 + 20) = -1;
      }
      v18 = *(_QWORD *)(a1 + 928);
      if ( v18 )
      {
        *(_DWORD *)(v18 + 16) = v16;
        *(_DWORD *)(v18 + 20) = -1;
      }
      sub_18057D7B8(*(_QWORD *)(a1 + 792), sub_180469890, 0LL);
      return sub_18057D860(*(_QWORD *)(a1 + 792));
    }
  }
  else if ( !a2 )
  {
    v20 = 350;
    if ( (unsigned int)(v8 - 364) >= 0x15E )
      v21 = 350;
    else
      v21 = v8 - 364;
    if ( (unsigned int)(v8 - v21 - 274) < 0x15E )
      v20 = v8 - v21 - 274;
    v22 = v8 - v20 - v21 - 210;
    v23 = 150;
    goto LABEL_27;
  }
  v21 = v8 - 110;
  if ( (unsigned int)(v8 - 110) >= 0x15E )
    v21 = 350;
  v20 = -1;
  if ( a2 == 2 )
  {
    v22 = v8 - 170;
    v23 = 150;
  }
  else
  {
    v22 = -1;
    v23 = -1;
  }
LABEL_27:
  v24 = *(_QWORD *)(a1 + 920);
  if ( v24 )
  {
    *(_DWORD *)(v24 + 16) = v21;
    *(_DWORD *)(v24 + 20) = -1;
  }
  v25 = *(_QWORD *)(a1 + 912);
  if ( v25 )
  {
    *(_DWORD *)(v25 + 16) = v20;
    *(_DWORD *)(v25 + 20) = -1;
  }
  v26 = *(_QWORD *)(a1 + 936);
  if ( v26 )
  {
    *(_DWORD *)(v26 + 16) = v22;
    *(_DWORD *)(v26 + 20) = -1;
  }
  result = *(_QWORD *)(a1 + 928);
  if ( result )
  {
    *(_DWORD *)(result + 16) = v23;
    *(_DWORD *)(result + 20) = -1;
  }
  return result;
}
