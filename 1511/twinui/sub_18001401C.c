/*
 * XREFs of sub_18001401C @ 0x18001401C
 * Callers:
 *     sub_180040780 @ 0x180040780 (sub_180040780.c)
 *     sub_1800409D0 @ 0x1800409D0 (sub_1800409D0.c)
 *     sub_180040C40 @ 0x180040C40 (sub_180040C40.c)
 *     sub_1805087A0 @ 0x1805087A0 (sub_1805087A0.c)
 *     sub_1805088A0 @ 0x1805088A0 (sub_1805088A0.c)
 *     sub_1805090A0 @ 0x1805090A0 (sub_1805090A0.c)
 *     sub_18050A440 @ 0x18050A440 (sub_18050A440.c)
 *     sub_18050A8D0 @ 0x18050A8D0 (sub_18050A8D0.c)
 *     sub_18050AB00 @ 0x18050AB00 (sub_18050AB00.c)
 *     sub_18050AE70 @ 0x18050AE70 (sub_18050AE70.c)
 *     sub_18050B160 @ 0x18050B160 (sub_18050B160.c)
 *     sub_18050B3F0 @ 0x18050B3F0 (sub_18050B3F0.c)
 *     sub_18050B790 @ 0x18050B790 (sub_18050B790.c)
 *     sub_18050B9F0 @ 0x18050B9F0 (sub_18050B9F0.c)
 * Callees:
 *     sub_180011F80 @ 0x180011F80 (sub_180011F80.c)
 *     sub_1800129D0 @ 0x1800129D0 (sub_1800129D0.c)
 *     sub_180017DB8 @ 0x180017DB8 (sub_180017DB8.c)
 *     sub_180045C44 @ 0x180045C44 (sub_180045C44.c)
 *     sub_1800CA7D0 @ 0x1800CA7D0 (sub_1800CA7D0.c)
 *     sub_18010EF10 @ 0x18010EF10 (sub_18010EF10.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18001401C(__int64 a1, __int64 a2, char a3)
{
  __int64 *v3; // rdi
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64); // rbp
  int v9; // eax
  unsigned int v10; // ebx
  __int64 v11; // rbx
  __int64 (__fastcall *v12)(__int64, void *, __int64 *); // rsi
  int v13; // eax
  __int64 v14; // rdi
  void (__fastcall *v15)(__int64, unsigned int); // rsi

  v3 = (__int64 *)(a1 + 32);
  sub_1800CA7D0(a1 + 32);
  sub_1800CA7D0(a1 + 48);
  *(_DWORD *)(a1 + 72) = 0;
  sub_180045C44(a1 + 80);
  sub_180017DB8(a1 + 112);
  v7 = *(_QWORD *)(a1 + 24);
  if ( v7 )
  {
    v8 = *(__int64 (__fastcall **)(__int64))(*(_QWORD *)v7 + 192LL);
    if ( v8 == sub_1800129D0 )
      v9 = sub_1800129D0(*(_QWORD *)(a1 + 24));
    else
      v9 = v8(*(_QWORD *)(a1 + 24));
    v10 = v9;
    if ( v9 >= 0 )
    {
      if ( a2 )
      {
        sub_1800CA7D0(v3);
        v13 = (*(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)a2 + 176LL))(a2, &unk_18060B458, v3);
      }
      else
      {
        v11 = *(_QWORD *)(a1 + 24);
        sub_1800CA7D0(v3);
        v12 = *(__int64 (__fastcall **)(__int64, void *, __int64 *))(*(_QWORD *)v11 + 176LL);
        if ( (char *)v12 == (char *)sub_18010EF10 )
          v13 = sub_18010EF10(v11, &unk_18060B458, v3);
        else
          v13 = v12(v11, &unk_18060B458, v3);
      }
      v10 = v13;
      if ( v13 >= 0 && !a3 )
      {
        v14 = *v3;
        v15 = *(void (__fastcall **)(__int64, unsigned int))(*(_QWORD *)v14 + 248LL);
        if ( v15 == sub_180011F80 )
          sub_180011F80(v14, 2u);
        else
          v15(v14, 2u);
      }
    }
  }
  else
  {
    return (unsigned int)-2147319767;
  }
  return v10;
}
