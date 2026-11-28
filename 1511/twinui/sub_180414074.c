/*
 * XREFs of sub_180414074 @ 0x180414074
 * Callers:
 *     sub_180419360 @ 0x180419360 (sub_180419360.c)
 *     sub_180465B90 @ 0x180465B90 (sub_180465B90.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180414074(__int64 a1, __int64 a2)
{
  HRESULT v4; // eax
  unsigned __int32 v5; // esi
  int v6; // edx
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *(_DWORD *)a2 = *(_DWORD *)a1;
  *(_DWORD *)(a2 + 4) = *(_DWORD *)(a1 + 4);
  *(_DWORD *)(a2 + 8) = *(_DWORD *)(a1 + 8);
  *(_DWORD *)(a2 + 12) = *(_DWORD *)(a1 + 12);
  *(_OWORD *)(a2 + 16) = *(_OWORD *)(a1 + 16);
  *(_DWORD *)(a2 + 112) = *(_DWORD *)(a1 + 112);
  *(_DWORD *)(a2 + 116) = *(_DWORD *)(a1 + 116);
  *(_DWORD *)(a2 + 184) = *(_DWORD *)(a1 + 184);
  IUnknown_Set((IUnknown **)(a2 + 32), *(IUnknown **)(a1 + 32));
  IUnknown_Set((IUnknown **)(a2 + 40), *(IUnknown **)(a1 + 40));
  IUnknown_Set((IUnknown **)(a2 + 56), *(IUnknown **)(a1 + 56));
  IUnknown_Set((IUnknown **)(a2 + 64), *(IUnknown **)(a1 + 64));
  IUnknown_Set((IUnknown **)(a2 + 72), *(IUnknown **)(a1 + 72));
  IUnknown_Set((IUnknown **)(a2 + 80), *(IUnknown **)(a1 + 80));
  IUnknown_Set((IUnknown **)(a2 + 88), *(IUnknown **)(a1 + 88));
  IUnknown_Set((IUnknown **)(a2 + 104), *(IUnknown **)(a1 + 104));
  IUnknown_Set((IUnknown **)(a2 + 96), *(IUnknown **)(a1 + 96));
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 144), (HSTRING *)(a2 + 144));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 121;
LABEL_3:
    sub_1800E45D0((int)retaddr, v6, (int)"shell\\inc\\picker.h", v4);
    return v5;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 152), (HSTRING *)(a2 + 152));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 122;
    goto LABEL_3;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 160), (HSTRING *)(a2 + 160));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 123;
    goto LABEL_3;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 168), (HSTRING *)(a2 + 168));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 124;
    goto LABEL_3;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 176), (HSTRING *)(a2 + 176));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 125;
    goto LABEL_3;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 120), (HSTRING *)(a2 + 120));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 126;
    goto LABEL_3;
  }
  v4 = WindowsDuplicateString(*(HSTRING *)(a1 + 128), (HSTRING *)(a2 + 128));
  v5 = v4;
  if ( v4 < 0 )
  {
    v6 = 127;
    goto LABEL_3;
  }
  v8 = WindowsDuplicateString(*(HSTRING *)(a1 + 136), (HSTRING *)(a2 + 136));
  v9 = v8;
  if ( v8 >= 0 )
    return 0LL;
  sub_1800E45D0((int)retaddr, 128, (int)"shell\\inc\\picker.h", v8);
  return v9;
}
