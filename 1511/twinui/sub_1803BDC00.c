/*
 * XREFs of sub_1803BDC00 @ 0x1803BDC00
 * Callers:
 *     sub_1803BB2B8 @ 0x1803BB2B8 (sub_1803BB2B8.c)
 *     sub_1803BDD30 @ 0x1803BDD30 (sub_1803BDD30.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18057D418 @ 0x18057D418 (sub_18057D418.c)
 */

void __fastcall sub_1803BDC00(__int64 a1)
{
  __int64 v2; // r14
  unsigned int v3; // esi
  __int64 v4; // r14
  DirectUI::Element *v5; // rcx
  struct HGADGET__ *DisplayNode; // rax
  __int64 v7; // rdx
  PROPVARIANT propvarIn; // [rsp+30h] [rbp-38h] BYREF
  ULONG pulRet; // [rsp+70h] [rbp+8h] BYREF
  char v10; // [rsp+78h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 544) || *(_QWORD *)(a1 + 752) )
  {
    v2 = *(_QWORD *)(a1 + 744);
    if ( v2 )
    {
      v3 = *(_DWORD *)(a1 + 872);
      memset(&propvarIn, 0, sizeof(propvarIn));
      if ( (*(int (__fastcall **)(__int64, _QWORD, void *, PROPVARIANT *, char *))(*(_QWORD *)v2 + 24LL))(
             v2,
             0LL,
             &unk_1806A6390,
             &propvarIn,
             &v10) >= 0
        && PropVariantToUInt32(&propvarIn, &pulRet) >= 0
        && (pulRet & 0x8000) != 0 )
      {
        v3 |= 4u;
      }
      v4 = *(_QWORD *)(a1 + 752);
      if ( v4 )
        (*(void (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)v4 + 40LL))(*(_QWORD *)(a1 + 752), v3);
      v5 = *(DirectUI::Element **)(a1 + 544);
      if ( v5 )
        DirectUI::Element::SetVisible(v5, (unsigned __int8)(v3 & 4) >> 2);
      if ( (v3 & 4) != 0 )
      {
        if ( *(_QWORD *)(a1 + 448) )
        {
          *(_DWORD *)(a1 + 836) &= ~8u;
          DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 448));
          LOBYTE(v7) = -1;
          sub_18057D418(DisplayNode, v7);
        }
      }
      PropVariantClear(&propvarIn);
    }
  }
}
