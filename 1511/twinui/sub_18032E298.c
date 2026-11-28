/*
 * XREFs of sub_18032E298 @ 0x18032E298
 * Callers:
 *     sub_18032E810 @ 0x18032E810 (sub_18032E810.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_1800C57DC @ 0x1800C57DC (sub_1800C57DC.c)
 *     sub_1801489A4 @ 0x1801489A4 (sub_1801489A4.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_1801F4F00 @ 0x1801F4F00 (sub_1801F4F00.c)
 */

void __fastcall sub_18032E298(__int64 a1)
{
  __int64 v2; // rsi
  volatile signed __int32 *v3; // rcx
  __int64 v4; // rsi
  __int64 v5; // rsi
  __int64 v6; // rsi
  unsigned int i; // ecx
  _DWORD *v8; // rax

  *(_QWORD *)a1 = &off_180675200;
  *(_QWORD *)(a1 + 192) = off_1806751D8;
  *(_QWORD *)(a1 + 200) = off_180675190;
  *(_QWORD *)(a1 + 208) = off_180675160;
  sub_1800C57DC(a1 + 528);
  sub_1800C57DC(a1 + 504);
  sub_1800C57DC(a1 + 480);
  sub_1800C57DC(a1 + 448);
  *(_QWORD *)(a1 + 424) = off_180612C68;
  sub_1801489A4(a1 + 424);
  *(_QWORD *)(a1 + 408) = off_180612C68;
  sub_1801489A4(a1 + 408);
  *(_QWORD *)(a1 + 392) = off_180612C68;
  sub_1801489A4(a1 + 392);
  *(_QWORD *)(a1 + 376) = off_180612C68;
  sub_1801489A4(a1 + 376);
  *(_QWORD *)(a1 + 360) = off_180612C68;
  sub_1801489A4(a1 + 360);
  *(_QWORD *)(a1 + 344) = off_180612C68;
  sub_1801489A4(a1 + 344);
  sub_180008184((__int64 *)(a1 + 336));
  sub_180008184((__int64 *)(a1 + 328));
  v2 = *(_QWORD *)(a1 + 320);
  if ( v2 )
  {
    *(_QWORD *)(a1 + 320) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  v3 = *(volatile signed __int32 **)(a1 + 312);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 312) = 0LL;
    sub_1801F4F00(v3);
  }
  v4 = *(_QWORD *)(a1 + 304);
  if ( v4 )
  {
    *(_QWORD *)(a1 + 304) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = *(_QWORD *)(a1 + 296);
  if ( v5 )
  {
    *(_QWORD *)(a1 + 296) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  v6 = *(_QWORD *)(a1 + 288);
  if ( v6 )
  {
    *(_QWORD *)(a1 + 288) = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  if ( *(_QWORD *)(a1 + 232) )
  {
    for ( i = 0; i < *(_DWORD *)(a1 + 220); ++i )
    {
      v8 = (_DWORD *)(*(_QWORD *)(a1 + 232) + 16LL * i);
      if ( *v8 == 1 )
      {
        *v8 = 2;
        ++*(_DWORD *)(a1 + 224);
        --*(_DWORD *)(a1 + 216);
      }
    }
    LocalFree(*(HLOCAL *)(a1 + 232));
    *(_QWORD *)(a1 + 232) = 0LL;
  }
  *(_DWORD *)(a1 + 216) = 0;
  DirectUI::Element::~Element((DirectUI::Element *)a1);
}
