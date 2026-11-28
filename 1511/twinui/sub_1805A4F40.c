/*
 * XREFs of sub_1805A4F40 @ 0x1805A4F40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1802C92AC @ 0x1802C92AC (sub_1802C92AC.c)
 *     sub_1805A2CE8 @ 0x1805A2CE8 (sub_1805A2CE8.c)
 */

__int64 __fastcall sub_1805A4F40(__int64 a1, __int64 a2)
{
  int v4; // eax
  bool v5; // zf
  ULONGLONG TickCount64; // rax
  DirectUI::Element *v7; // rcx
  int v8; // xmm6_4
  int v9; // eax
  int v10; // xmm1_4
  _DWORD v12[6]; // [rsp+20h] [rbp-48h] BYREF
  __int64 (__fastcall *v13)(__int64); // [rsp+38h] [rbp-30h]
  __int64 v14; // [rsp+40h] [rbp-28h]

  if ( *(_BYTE *)(a1 + 305) )
  {
    v4 = sub_1802C92AC(a1, (const WCHAR *)L"TileDwell_Timeout", 0x64u);
    v5 = *(_DWORD *)(a1 + 40) == 0;
    *(_DWORD *)(a1 + 308) = v4;
    if ( v5 )
    {
      TickCount64 = GetTickCount64();
      v7 = *(DirectUI::Element **)(a1 + 168);
      *(_QWORD *)(a1 + 312) = TickCount64;
      DirectUI::Element::SetTooltip(v7, 0);
      v8 = *(_DWORD *)(a1 + 336);
      sub_1801EBE40((_QWORD *)(a1 + 320));
      v9 = *(_DWORD *)(a1 + 340);
      v10 = *(_DWORD *)(a1 + 336);
      v12[5] = -1;
      v12[4] = v9;
      v13 = sub_1801EC070;
      v12[1] = v8;
      v12[2] = 0;
      v12[3] = v10;
      v12[0] = 40;
      v14 = a1 + 320;
      *(_QWORD *)(a1 + 320) = CreateAction(v12);
    }
  }
  if ( (*(_BYTE *)(a1 + 305) || *(_BYTE *)(a1 + 304)) && !*(_DWORD *)(a1 + 40) )
  {
    sub_1805A2CE8(a1);
    AddPointerInteractionContext(*(_QWORD *)(a1 + 216), *(unsigned int *)(a2 + 40));
    *(_BYTE *)(a1 + 211) = 1;
  }
  return sub_1805A31F0(a1, a2);
}
