/*
 * XREFs of sub_1805A2E50 @ 0x1805A2E50
 * Callers:
 *     sub_1805A4DA0 @ 0x1805A4DA0 (sub_1805A4DA0.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1805A2BDC @ 0x1805A2BDC (sub_1805A2BDC.c)
 *     sub_1805A3014 @ 0x1805A3014 (sub_1805A3014.c)
 *     sub_1805A39BC @ 0x1805A39BC (sub_1805A39BC.c)
 *     sub_1805A8940 @ 0x1805A8940 (sub_1805A8940.c)
 *     sub_1805A8F50 @ 0x1805A8F50 (sub_1805A8F50.c)
 *     sub_1805A9814 @ 0x1805A9814 (sub_1805A9814.c)
 *     sub_1805A98EC @ 0x1805A98EC (sub_1805A98EC.c)
 */

void __fastcall sub_1805A2E50(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rcx
  int v5; // r8d
  int v6; // r9d
  DirectUI::Element *v7; // rcx
  bool v8; // zf
  int v9; // eax
  unsigned int v10; // esi
  _DWORD *v11; // rdx
  unsigned int v12; // eax
  __int64 v13; // rdx
  unsigned int v14; // eax
  __int64 v15; // rdx
  _BYTE v16[8]; // [rsp+30h] [rbp-50h] BYREF
  void *v17; // [rsp+38h] [rbp-48h]
  _BYTE v18[8]; // [rsp+50h] [rbp-30h] BYREF
  void *v19; // [rsp+58h] [rbp-28h]
  char v20; // [rsp+60h] [rbp-20h]
  char v21; // [rsp+70h] [rbp-10h]
  char v22; // [rsp+A0h] [rbp+20h] BYREF
  char *v23; // [rsp+B0h] [rbp+30h] BYREF
  char **v24; // [rsp+B8h] [rbp+38h] BYREF

  if ( *(_BYTE *)(a1 + 280) )
  {
    if ( *(_BYTE *)(a1 + 281) )
    {
      if ( !*(_BYTE *)(a1 + 282) )
      {
        v4 = *(DirectUI::Element **)(a1 + 168);
        v19 = off_18075DF88;
        v21 = 0;
        DirectUI::Element::FireEvent(v4, (struct DirectUI::Event *)v18, 1, 0);
        if ( v20 && v21 )
        {
          USER32_2508(*(unsigned int *)(a1 + 244), 65537LL);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)a1 + 152LL))(a1);
          v7 = *(DirectUI::Element **)(a1 + 168);
          v17 = off_18075DF90;
          DirectUI::Element::FireEvent(v7, (struct DirectUI::Event *)v16, 1, 0);
          return;
        }
        *(_BYTE *)(a1 + 282) = 1;
        v8 = *(_QWORD *)(a1 + 56) == 0LL;
        v23 = &v22;
        v24 = &v23;
        v9 = 1;
        if ( !v8 )
        {
          v10 = 0;
          do
          {
            if ( v10 >= *(_DWORD *)(a1 + 44) )
              break;
            v11 = (_DWORD *)(*(_QWORD *)(a1 + 56) + 16LL * v10);
            if ( *v11 == 1 )
              v9 = sub_1805A8940(&v24, v11 + 1, v11 + 2);
            ++v10;
          }
          while ( v9 );
        }
        v22 = 0;
        sub_1805A9814(a1, 11, v5, v6, (__int64)&v22);
        if ( v22 )
        {
          sub_1805A39BC(a1, 0LL);
        }
        else
        {
          v12 = sub_1805A2BDC();
          sub_1805A3014(a1, v13, v12);
        }
      }
      sub_1805A98EC(a1);
      *(double *)(a1 + 224) = *(float *)(a2 + 12);
      *(double *)(a1 + 232) = *(float *)(a2 + 16);
    }
    else if ( *(_DWORD *)a2 == 1 )
    {
      v14 = sub_1805A2BDC();
      sub_1805A3014(a1, v15, v14);
      sub_1805A8F50(a1);
    }
  }
}
