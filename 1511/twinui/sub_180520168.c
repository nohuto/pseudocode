/*
 * XREFs of sub_180520168 @ 0x180520168
 * Callers:
 *     sub_18051F454 @ 0x18051F454 (sub_18051F454.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_180521298 @ 0x180521298 (sub_180521298.c)
 *     sub_1805213E0 @ 0x1805213E0 (sub_1805213E0.c)
 *     sub_180521524 @ 0x180521524 (sub_180521524.c)
 *     sub_1805217CC @ 0x1805217CC (sub_1805217CC.c)
 */

__int64 __fastcall sub_180520168(__int64 a1, unsigned int a2)
{
  int v4; // ecx
  __int64 v5; // rbx
  int v6; // eax
  __int64 v7; // r8

  if ( *(_BYTE *)(a1 + 208) || !*(_QWORD *)(a1 + 232) )
  {
    return (unsigned int)-2147418113;
  }
  else
  {
    v4 = sub_1805213E0();
    if ( v4 >= 0 )
    {
      v5 = 0LL;
      if ( *(_QWORD *)(a1 + 232) )
      {
        while ( v4 >= 0 )
        {
          v6 = sub_180521524(a1, *(_QWORD *)(*(_QWORD *)(a1 + 224) + 8 * v5), (unsigned int)v5);
          v5 = (unsigned int)(v5 + 1);
          v4 = v6;
          if ( (unsigned __int64)(unsigned int)v5 >= *(_QWORD *)(a1 + 232) )
            goto LABEL_7;
        }
      }
      else
      {
LABEL_7:
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**(_QWORD **)(a1 + 256) + 128LL))(
                 *(_QWORD *)(a1 + 256),
                 a1 + 264,
                 1LL);
          if ( v4 >= 0 )
          {
            v4 = DirectUI::Element::Add((DirectUI::Element *)a1, *(struct DirectUI::Element **)(a1 + 256));
            if ( v4 >= 0 )
            {
              DirectUI::TouchScrollViewer::NewChildElementsAdded(*(DirectUI::TouchScrollViewer **)(a1 + 256));
              LOBYTE(v7) = 1;
              v4 = sub_180521298(a1, *(_QWORD *)(a1 + 272), v7);
              if ( v4 >= 0 )
                v4 = sub_180521298(a1, *(_QWORD *)(a1 + 280), 0LL);
              if ( v4 >= 0 )
              {
                *(_BYTE *)(a1 + 208) = 1;
                return (unsigned int)sub_1805217CC(a1, a2, 0LL);
              }
            }
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
