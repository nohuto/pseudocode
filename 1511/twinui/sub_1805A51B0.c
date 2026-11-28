/*
 * XREFs of sub_1805A51B0 @ 0x1805A51B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1805A353C @ 0x1805A353C (sub_1805A353C.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 *     sub_1805A534C @ 0x1805A534C (sub_1805A534C.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 */

__int64 __fastcall sub_1805A51B0(__int64 a1, __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  bool v6; // zf
  int v7; // r8d
  int v8; // r9d
  __int64 v9; // rdx
  char v10; // si
  char v12; // [rsp+40h] [rbp+8h] BYREF

  if ( *(_BYTE *)(a1 + 305) || *(_BYTE *)(a1 + 304) )
  {
    sub_1801EBE40((_QWORD *)(a1 + 320));
    v6 = *(_BYTE *)(a1 + 306) == 0;
    v12 = 0;
    if ( v6 )
    {
      if ( *(_BYTE *)(a1 + 304) )
      {
        sub_1805A9814(a1, 10, v4, v5, (__int64)&v12);
        sub_1805A370C(a1, 0LL, 120);
      }
    }
    else
    {
      if ( *(_BYTE *)(a1 + 307) )
      {
        sub_1805A353C(a1, *(_DWORD *)(a2 + 40));
        sub_1805A9814(a1, 14, v7, v8, (__int64)&v12);
        v10 = v12;
        if ( v12 )
        {
          LOBYTE(v9) = 1;
          sub_1805A534C(a1, v9);
        }
      }
      else
      {
        sub_1805A9814(a1, 10, v4, v5, (__int64)&v12);
        v10 = v12;
        if ( v12 )
          sub_1805A370C(a1, 0LL, 120);
      }
      RemovePointerInteractionContext(*(_QWORD *)(a1 + 216), *(unsigned int *)(a2 + 40));
      *(_BYTE *)(a2 + 8) = v10;
    }
    DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
  }
  return sub_1805A33A0(a1, a2);
}
