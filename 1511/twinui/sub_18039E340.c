/*
 * XREFs of sub_18039E340 @ 0x18039E340
 * Callers:
 *     <none>
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

__int64 __fastcall sub_18039E340(__int64 a1)
{
  __int64 v1; // r14
  __int64 v3; // rcx
  __int64 (__fastcall ***v4)(); // rdx
  __int64 (__fastcall ***v5)(); // rax
  struct HGADGET__ *DisplayNode; // rax

  v1 = *(_QWORD *)(a1 + 72);
  if ( v1 )
  {
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v1 + 40LL))(*(_QWORD *)(a1 + 72), a1 + 16);
    sub_180008184((__int64 *)(a1 + 72));
  }
  v3 = *(_QWORD *)(a1 + 96);
  v4 = &off_18075D798;
  v5 = &off_18075D798;
  if ( v3 )
    v5 = *(__int64 (__fastcall ****)())(a1 + 96);
  if ( v5[1] && *(_BYTE *)(a1 + 117) )
  {
    if ( v3 )
      v4 = *(__int64 (__fastcall ****)())(a1 + 96);
    DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)v4[1]);
    ReleaseLayeredRef(DisplayNode);
    *(_BYTE *)(a1 + 117) = 0;
  }
  *(_QWORD *)(a1 + 32) = 0LL;
  return 0LL;
}
