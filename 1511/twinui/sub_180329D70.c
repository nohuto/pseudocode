/*
 * XREFs of sub_180329D70 @ 0x180329D70
 * Callers:
 *     sub_18031EB78 @ 0x18031EB78 (sub_18031EB78.c)
 *     sub_18032B460 @ 0x18032B460 (sub_18032B460.c)
 *     sub_18032C15C @ 0x18032C15C (sub_18032C15C.c)
 * Callees:
 *     sub_18004C034 @ 0x18004C034 (sub_18004C034.c)
 *     sub_1801E312C @ 0x1801E312C (sub_1801E312C.c)
 *     sub_18032A37C @ 0x18032A37C (sub_18032A37C.c)
 *     sub_18032A444 @ 0x18032A444 (sub_18032A444.c)
 *     sub_18032A488 @ 0x18032A488 (sub_18032A488.c)
 *     sub_18032A518 @ 0x18032A518 (sub_18032A518.c)
 *     sub_18032A8C0 @ 0x18032A8C0 (sub_18032A8C0.c)
 *     sub_18032AF70 @ 0x18032AF70 (sub_18032AF70.c)
 *     sub_18032BE40 @ 0x18032BE40 (sub_18032BE40.c)
 *     sub_18032BF38 @ 0x18032BF38 (sub_18032BF38.c)
 *     sub_18032C18C @ 0x18032C18C (sub_18032C18C.c)
 *     sub_18032C4DC @ 0x18032C4DC (sub_18032C4DC.c)
 *     sub_18032D004 @ 0x18032D004 (sub_18032D004.c)
 *     sub_1803FF020 @ 0x1803FF020 (sub_1803FF020.c)
 */

__int64 __fastcall sub_180329D70(__int64 a1, __int64 *a2)
{
  int v4; // edi
  __int64 v5; // rcx
  char v6; // bp
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // r12
  __int64 v10; // r8
  __int64 v11; // r9
  __int64 v12; // r15
  __int64 v13; // rdx
  __int64 v14; // r13
  _OWORD *v15; // rdx
  __int64 v16; // r8
  __int64 v17; // rcx
  int v18; // eax

  v4 = 0;
  if ( (unsigned __int8)sub_18032A488()
    || !*(_DWORD *)(a1 + 296)
    || *(_DWORD *)(a1 + 300) != (unsigned int)sub_18004C034(v5, 0) )
  {
    v6 = 1;
    if ( a2 == (__int64 *)(a1 + 568) )
      goto LABEL_31;
    sub_1801E312C(a1 + 568);
    v9 = 0LL;
    v4 = sub_1803FF020(a1 + 568, a2[1], v7, v8);
    if ( v4 >= 0 )
    {
      v12 = 0LL;
      do
      {
        if ( v9 >= a2[1] )
          break;
        v13 = *(_QWORD *)(a1 + 576);
        v4 = 0;
        v14 = *a2;
        if ( v13 == *(_QWORD *)(a1 + 592) )
        {
          v4 = sub_1803FF020(a1 + 568, v13 + 1, v10, v11);
          if ( v4 < 0 )
            continue;
        }
        ++*(_QWORD *)(a1 + 576);
        v15 = (_OWORD *)(32LL * *(_QWORD *)(a1 + 576) + *(_QWORD *)(a1 + 568) - 32LL);
        if ( v15 )
        {
          *v15 = *(_OWORD *)(v12 + v14);
          v15[1] = *(_OWORD *)(v12 + v14 + 16);
        }
        ++v9;
        v12 += 32LL;
      }
      while ( v4 >= 0 );
      if ( v4 >= 0 )
      {
LABEL_31:
        v4 = sub_18032A8C0(a1);
        if ( v4 >= 0 )
        {
          sub_18032BF38(a1);
          sub_18032D004(a1, 0LL);
          v4 = sub_18032A518(a1, a2);
          if ( v4 >= 0 )
          {
            sub_18032A37C(a1);
            if ( DirectUI::Element::GetVisible((DirectUI::Element *)a1) && (unsigned int)dword_180761C50 <= 1 )
            {
              if ( (unsigned __int8)sub_18032A444(a1) || (unsigned __int8)sub_18032AF70() )
              {
                LOBYTE(v16) = 1;
                v18 = sub_18032BE40(a1, a2, v16);
                goto LABEL_24;
              }
              if ( a2 != (__int64 *)(a1 + 600) || *(_BYTE *)(a1 + 633) )
              {
                v18 = sub_18032C4DC(v17, a2);
LABEL_24:
                v6 = 0;
                v4 = v18;
              }
            }
            if ( v4 >= 0 && v6 )
              return (unsigned int)sub_18032C18C(a1, a2);
          }
        }
      }
    }
  }
  return (unsigned int)v4;
}
