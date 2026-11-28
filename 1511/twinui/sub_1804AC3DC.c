/*
 * XREFs of sub_1804AC3DC @ 0x1804AC3DC
 * Callers:
 *     sub_1804AB720 @ 0x1804AB720 (sub_1804AB720.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_180056694 @ 0x180056694 (sub_180056694.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1800E4BC4 @ 0x1800E4BC4 (sub_1800E4BC4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801EF84C @ 0x1801EF84C (sub_1801EF84C.c)
 *     sub_1804ABF30 @ 0x1804ABF30 (sub_1804ABF30.c)
 *     sub_1804AC53C @ 0x1804AC53C (sub_1804AC53C.c)
 *     sub_1804AC69C @ 0x1804AC69C (sub_1804AC69C.c)
 */

__int64 __fastcall sub_1804AC3DC(__int64 a1, __int64 a2, DirectUI::Element **a3)
{
  int v6; // edi
  __int64 v7; // r8
  DirectUI::Element *v8; // rax
  DirectUI::Element *v9; // rsi
  __int64 v10; // rbx
  _QWORD v11[7]; // [rsp+20h] [rbp-38h] BYREF
  __int64 v12; // [rsp+68h] [rbp+10h] BYREF

  v12 = a2;
  *a3 = 0LL;
  if ( !a1 )
    return 2147942487LL;
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659230);
  memset(v11, 0, 24);
  v6 = sub_1801EF84C((__int64)v11, (HMODULE)&_ImageBase, 5621LL);
  if ( v6 >= 0 )
  {
    v12 = 0LL;
    sub_180008184(&v12);
    v6 = sub_1804AC53C(*(_QWORD *)(a1 + 32), v11[0], v7, &v12);
    if ( v6 >= 0 )
    {
      v8 = (DirectUI::Element *)sub_180056694(0xF8uLL);
      v9 = v8;
      if ( v8 )
      {
        sub_1804ABF30((__int64)v8);
        v10 = v12;
        v6 = sub_1804AC69C(v9, a1, v12);
        if ( v6 >= 0
          && (v6 = (*(__int64 (__fastcall **)(__int64, DirectUI::Element *))(*(_QWORD *)v10 + 344LL))(v10, v9), v6 >= 0) )
        {
          *a3 = v9;
        }
        else
        {
          DirectUI::Element::Destroy(v9, 0);
        }
      }
      else
      {
        v6 = -2147024882;
      }
    }
    sub_180008184(&v12);
  }
  if ( (qword_18075F640 & 8) != 0 )
    sub_1800E4BC4(RegHandle, &stru_180659700);
  sub_1800C57DC((__int64)v11);
  return (unsigned int)v6;
}
