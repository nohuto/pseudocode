/*
 * XREFs of sub_18039E70C @ 0x18039E70C
 * Callers:
 *     sub_1803BB9C0 @ 0x1803BB9C0 (sub_1803BB9C0.c)
 *     sub_1803BBB20 @ 0x1803BBB20 (sub_1803BBB20.c)
 *     sub_1803BD720 @ 0x1803BD720 (sub_1803BD720.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18039E9FC @ 0x18039E9FC (sub_18039E9FC.c)
 *     sub_18039EB64 @ 0x18039EB64 (sub_18039EB64.c)
 *     sub_18039F1E0 @ 0x18039F1E0 (sub_18039F1E0.c)
 */

void __fastcall sub_18039E70C(__int64 a1, __int64 a2)
{
  __int64 v3; // r14
  DirectUI::Element *v4; // rcx
  __int64 (__fastcall ***v5)(); // rbx
  __int64 (__fastcall ***v6)(); // rdx
  __int64 v7; // r8
  __int64 v8; // r8

  if ( *(_BYTE *)(a1 + 42) != (_BYTE)a2 )
  {
    v3 = *(_QWORD *)(a1 + 72);
    *(_BYTE *)(a1 + 42) = a2;
    if ( (_BYTE)a2 )
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 24LL))(v3, a1 + 16);
      v4 = *(DirectUI::Element **)(a1 + 32);
      if ( v4 && DirectUI::Element::GetSelected(v4) )
      {
        sub_18039EB64(a1);
        v5 = &off_18075D798;
        v6 = &off_18075D798;
        LOBYTE(v7) = 1;
        if ( *(_QWORD *)(a1 + 88) )
          v6 = *(__int64 (__fastcall ****)())(a1 + 88);
        sub_18039F1E0(a1, v6[1], v7, 0LL);
        LOBYTE(v8) = 1;
        if ( *(_QWORD *)(a1 + 80) )
          v5 = *(__int64 (__fastcall ****)())(a1 + 80);
        sub_18039F1E0(a1, v5[1], v8, 0LL);
      }
    }
    else
    {
      if ( v3 )
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 40LL))(v3, a1 + 16);
      if ( *(_BYTE *)(a1 + 40) )
      {
        LOBYTE(a2) = 1;
        sub_18039E9FC(a1, a2);
      }
      *(_BYTE *)(a1 + 121) = 0;
    }
  }
}
