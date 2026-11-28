/*
 * XREFs of sub_18032AFE0 @ 0x18032AFE0
 * Callers:
 *     sub_180329730 @ 0x180329730 (sub_180329730.c)
 * Callees:
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     sub_180320A90 @ 0x180320A90 (sub_180320A90.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032A424 @ 0x18032A424 (sub_18032A424.c)
 *     sub_18032A444 @ 0x18032A444 (sub_18032A444.c)
 *     sub_18032A64C @ 0x18032A64C (sub_18032A64C.c)
 *     sub_18032A998 @ 0x18032A998 (sub_18032A998.c)
 *     sub_18032A9E4 @ 0x18032A9E4 (sub_18032A9E4.c)
 *     sub_18032AF90 @ 0x18032AF90 (sub_18032AF90.c)
 *     sub_18032B664 @ 0x18032B664 (sub_18032B664.c)
 *     sub_18032C098 @ 0x18032C098 (sub_18032C098.c)
 *     sub_18032C15C @ 0x18032C15C (sub_18032C15C.c)
 *     sub_18032CB80 @ 0x18032CB80 (sub_18032CB80.c)
 */

void __fastcall sub_18032AFE0(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rcx
  bool v9; // al
  _DWORD *v10; // rcx
  __int64 v11; // r8
  _DWORD *v12; // rcx
  struct DirectUI::Element **v13; // rcx
  __int64 v14; // rdx

  v4 = *(unsigned int *)(a2 + 36);
  if ( (_DWORD)v4 == *(_DWORD *)(a1 + 200) )
  {
    *(_DWORD *)(a1 + 200) = 0;
    *(_DWORD *)(a1 + 208) = -1;
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
    ReleaseLayeredRef(DisplayNode);
    if ( *(_BYTE *)(a1 + 328) || *(_BYTE *)(a1 + 212) )
    {
      if ( !sub_18032A444((_DWORD *)a1) )
      {
        LOBYTE(v6) = 1;
        sub_18032C15C(v7, v6);
      }
      LOBYTE(v6) = *(_BYTE *)(a1 + 212);
      sub_18032B664(a1, v6);
    }
    goto LABEL_32;
  }
  if ( (_DWORD)v4 == *(_DWORD *)(a1 + 204) )
  {
    *(_DWORD *)(a1 + 204) = 0;
    *(_DWORD *)(a1 + 208) = -1;
    if ( *(_BYTE *)(a1 + 328) || !*(_BYTE *)(a1 + 212) )
    {
      LOBYTE(v4) = *(_BYTE *)(a1 + 212);
      sub_18032B664(a1, v4);
    }
    else
    {
      sub_18032A998(a1, 1);
      if ( !sub_18032A444((_DWORD *)a1) )
        sub_18032C15C(v8, 0LL);
    }
    if ( (qword_18075F640 & 8) != 0 )
      sub_1800E4BC4(RegHandle, &stru_180659FF0);
    goto LABEL_32;
  }
  v9 = *(_DWORD *)(a1 + 308) == (_DWORD)v4;
  v10 = (_DWORD *)(a1 + 536);
  if ( v10 )
  {
    if ( v9 )
      goto LABEL_21;
    v11 = 0LL;
    do
    {
      if ( v11 >= *(int *)(a1 + 332) )
        break;
      v9 = *v10 == (_DWORD)v4;
      ++v11;
      ++v10;
    }
    while ( !v9 );
  }
  if ( !v9 )
    return;
LABEL_21:
  sub_18032AF90((_DWORD *)a1, v4);
  if ( !*(_BYTE *)(a1 + 313) && !sub_18032A444(v12) )
  {
    if ( *(_BYTE *)(a1 + 634) )
    {
      sub_18032A9E4(v13);
    }
    else
    {
      if ( *(_DWORD *)(a1 + 304) == 1 )
      {
        sub_18032CB80(a1);
LABEL_32:
        *(_BYTE *)(a2 + 16) = 1;
        return;
      }
      if ( *(_DWORD *)(a1 + 304) != 2 )
        return;
      if ( (qword_18075F640 & 8) != 0 )
        sub_180320A90((unsigned int)(*(_DWORD *)(a1 + 304) - 1), &stru_18065A7C0, *(_QWORD *)(a1 + 320));
      sub_18032A64C(a1);
      sub_18032A37C(a1);
      sub_18032C098(a1);
      sub_18032A424(a1, v14);
      *(_BYTE *)(a2 + 16) = 1;
    }
    sub_18032C15C(a1, 0LL);
  }
}
