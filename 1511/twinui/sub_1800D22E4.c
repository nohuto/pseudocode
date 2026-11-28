/*
 * XREFs of sub_1800D22E4 @ 0x1800D22E4
 * Callers:
 *     sub_1800D20C4 @ 0x1800D20C4 (sub_1800D20C4.c)
 *     sub_1801318B8 @ 0x1801318B8 (sub_1801318B8.c)
 * Callees:
 *     sub_1800D21F0 @ 0x1800D21F0 (sub_1800D21F0.c)
 *     sub_1800D23F0 @ 0x1800D23F0 (sub_1800D23F0.c)
 *     sub_1800D2410 @ 0x1800D2410 (sub_1800D2410.c)
 *     sub_1800D24E0 @ 0x1800D24E0 (sub_1800D24E0.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

void __fastcall sub_1800D22E4(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 (__fastcall *v5)(__int64, __int64); // rsi
  __int64 v6; // rax
  __int64 v7; // rdx

  v2 = *(_QWORD *)(a2 + 96);
  if ( v2 )
  {
    if ( v2 == a2 )
    {
      v5 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 8LL);
      if ( v5 == sub_1800D2410 )
      {
        v6 = sub_1800D2410(v2, a1);
      }
      else if ( v5 == sub_1800D23F0 )
      {
        v6 = sub_1800D23F0(v2, a1);
      }
      else if ( v5 == sub_1800D24E0 )
      {
        v6 = sub_1800D24E0(v2, a1);
      }
      else
      {
        v6 = v5(v2, a1);
      }
      *(_QWORD *)(a1 + 96) = v6;
      sub_1800D21F0(a2, v7);
    }
    else
    {
      *(_QWORD *)(a1 + 96) = v2;
      *(_QWORD *)(a2 + 96) = 0LL;
    }
  }
  else
  {
    *(_QWORD *)(a1 + 96) = 0LL;
  }
}
