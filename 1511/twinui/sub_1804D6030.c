/*
 * XREFs of sub_1804D6030 @ 0x1804D6030
 * Callers:
 *     ?_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_10 @ 0x1804DD3F0 (-_DeleteExceptionPtr@@YAXQEAV__ExceptionPtr@@@Z_10.c)
 *     sub_1805CF0B0 @ 0x1805CF0B0 (sub_1805CF0B0.c)
 *     sub_1805D3960 @ 0x1805D3960 (sub_1805D3960.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18005810C @ 0x18005810C (sub_18005810C.c)
 *     sub_1800D466C @ 0x1800D466C (sub_1800D466C.c)
 *     sub_180133920 @ 0x180133920 (sub_180133920.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021D04C @ 0x18021D04C (sub_18021D04C.c)
 *     sub_18044D4C0 @ 0x18044D4C0 (sub_18044D4C0.c)
 *     sub_1805CC804 @ 0x1805CC804 (sub_1805CC804.c)
 */

__int64 __fastcall sub_1804D6030(__int64 a1)
{
  PVOID *v2; // rcx
  RTL_SRWLOCK **v3; // r14
  RTL_SRWLOCK *v4; // rbx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v2 = (PVOID *)RequestContext;
  if ( RequestContext != &RequestContext
    && (*((_BYTE *)RequestContext + 108) & 2) != 0
    && *((_BYTE *)RequestContext + 105) >= 4u )
  {
    sub_18021D04C(*((_QWORD *)RequestContext + 12), 0xAu, (__int64)&unk_1806D2960);
    v2 = (PVOID *)RequestContext;
  }
  v3 = (RTL_SRWLOCK **)(a1 + 296);
  if ( *(_QWORD *)(a1 + 296) )
  {
    if ( v2 != &RequestContext && (*((_BYTE *)v2 + 108) & 2) != 0 && *((_BYTE *)v2 + 105) >= 4u )
      sub_18021D04C((__int64)v2[12], 0xBu, (__int64)&unk_1806D2960);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 216) + 32LL))(
      *(_QWORD *)(a1 + 216),
      *(unsigned int *)(a1 + 304));
    v4 = *v3;
    sub_1800D466C(*v3 + 5, &v6);
    sub_1805CC804(&v4[6]);
    sub_180133920(&v6);
    sub_180008184((__int64 *)(a1 + 296));
  }
  sub_18044D4C0((DirectUI::Element **)(a1 + 368));
  sub_18044D4C0((DirectUI::Element **)(a1 + 376));
  DirectUI::Element::OnDestroy((DirectUI::Element *)a1);
  sub_18005810C(&stru_18075DAA0);
  return sub_1804BD028((LPVOID *)(a1 + 264));
}
