/*
 * XREFs of sub_1805A33A0 @ 0x1805A33A0
 * Callers:
 *     sub_1805A51B0 @ 0x1805A51B0 (sub_1805A51B0.c)
 * Callees:
 *     sub_1800C8AB4 @ 0x1800C8AB4 (sub_1800C8AB4.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_1802D55A0 @ 0x1802D55A0 (sub_1802D55A0.c)
 *     sub_1802D5634 @ 0x1802D5634 (sub_1802D5634.c)
 *     sub_1802D5774 @ 0x1802D5774 (sub_1802D5774.c)
 *     sub_1805A2B4C @ 0x1805A2B4C (sub_1805A2B4C.c)
 *     sub_1805A2BDC @ 0x1805A2BDC (sub_1805A2BDC.c)
 *     sub_1805A3014 @ 0x1805A3014 (sub_1805A3014.c)
 *     sub_1805A353C @ 0x1805A353C (sub_1805A353C.c)
 *     sub_1805A36C8 @ 0x1805A36C8 (sub_1805A36C8.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 */

__int64 __fastcall sub_1805A33A0(__int64 a1, __int64 a2)
{
  int v4; // r8d
  int v5; // r9d
  bool v6; // zf
  int v7; // r8d
  int v8; // r9d
  char v9; // si
  __int64 v10; // rdx
  unsigned int v11; // eax
  __int64 v12; // rdx
  _DWORD v14[8]; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+60h] [rbp+10h] BYREF

  if ( *(_BYTE *)(a1 + 280) )
  {
    DirectUI::Element::SetTooltip(*(DirectUI::Element **)(a1 + 168), 1);
    if ( *(_BYTE *)(a1 + 281) )
    {
      v6 = *(_BYTE *)(a1 + 282) == 0;
      LOBYTE(v15) = 0;
      if ( v6 )
      {
        sub_1805A9814(a1, 10, v4, v5, (__int64)&v15);
        v9 = v15;
        if ( (_BYTE)v15 )
        {
          if ( (int)sub_1802D55A0((__int64)v14, 1u, 0) >= 0
            && (int)sub_1802D5634((__int64)v14, v14[0] & 0xFFFFFFF, *(_QWORD *)(a1 + 168)) >= 0 )
          {
            v15 = 0LL;
            sub_1805A2B4C(&v15, (__int64)v14, a1 + 248);
            sub_1801F49F0(&v15);
          }
          sub_1805A3014(a1, v10, 0xF0u);
          sub_1802D5774((__int64)v14);
        }
      }
      else
      {
        sub_1805A353C(a1, *(unsigned int *)(a2 + 40));
        sub_1805A9814(a1, 14, v7, v8, (__int64)&v15);
        v9 = v15;
      }
      if ( !(unsigned __int8)sub_1800C8AB4() )
      {
        sub_1805A36C8(a1, 1LL);
        *(_BYTE *)(a1 + 284) = 0;
      }
      *(_BYTE *)(a2 + 8) = v9;
    }
    else
    {
      v11 = sub_1805A2BDC();
      sub_1805A3014(a1, v12, v11);
    }
  }
  RemovePointerInteractionContext(*(_QWORD *)(a1 + 216), *(unsigned int *)(a2 + 40));
  return sub_1805A9650(a1, a2);
}
