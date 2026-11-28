/*
 * XREFs of sub_1805A4DA0 @ 0x1805A4DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801EBE40 @ 0x1801EBE40 (sub_1801EBE40.c)
 *     sub_1805A370C @ 0x1805A370C (sub_1805A370C.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 *     sub_1805A534C @ 0x1805A534C (sub_1805A534C.c)
 *     sub_1805A8940 @ 0x1805A8940 (sub_1805A8940.c)
 *     sub_1805A8F50 @ 0x1805A8F50 (sub_1805A8F50.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 *     sub_1805A98EC @ 0x1805A98EC (sub_1805A98EC.c)
 */

void __fastcall sub_1805A4DA0(__int64 a1, __int64 a2, int a3, int a4)
{
  bool v6; // zf
  int v7; // eax
  unsigned int v8; // esi
  _DWORD *v9; // rdx
  __int64 v10; // rdx
  char v11; // [rsp+50h] [rbp+8h] BYREF
  char *v12; // [rsp+60h] [rbp+18h] BYREF
  char **v13; // [rsp+68h] [rbp+20h] BYREF

  if ( *(_BYTE *)(a1 + 305) || *(_BYTE *)(a1 + 304) )
  {
    if ( *(_BYTE *)(a1 + 306) )
    {
      if ( !*(_BYTE *)(a1 + 307) )
      {
        *(_BYTE *)(a1 + 307) = 1;
        v6 = *(_QWORD *)(a1 + 56) == 0LL;
        v12 = &v11;
        v13 = &v12;
        v7 = 1;
        if ( !v6 )
        {
          v8 = 0;
          do
          {
            if ( v8 >= *(_DWORD *)(a1 + 44) )
              break;
            v9 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v8);
            if ( *v9 == 1 )
              v7 = sub_1805A8940(&v13, v9 + 1, v9 + 2);
            ++v8;
          }
          while ( v7 );
        }
        v11 = 0;
        sub_1805A9814(a1, 11, a3, a4, (__int64)&v11);
        sub_1801EBE40((_QWORD *)(a1 + 320));
        if ( v11 )
        {
          sub_1805A39BC(a1, 0);
        }
        else
        {
          LOBYTE(v10) = !DirectUI::Element::GetSelected(*(DirectUI::Element **)(a1 + 168));
          sub_1805A534C(a1, v10);
          sub_1805A370C(a1, 0LL, 120);
        }
      }
      sub_1805A98EC(a1);
      *(double *)(a1 + 288) = *(float *)(a2 + 12);
      *(double *)(a1 + 296) = *(float *)(a2 + 16);
    }
    else if ( *(_DWORD *)a2 == 1 )
    {
      sub_1805A8F50(a1);
      sub_1805A370C(a1, 0LL, 120);
    }
  }
  sub_1805A2E50(a1, a2);
}
