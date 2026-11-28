/*
 * XREFs of sub_1803AAB18 @ 0x1803AAB18
 * Callers:
 *     sub_1803AA730 @ 0x1803AA730 (sub_1803AA730.c)
 *     sub_1803AABB4 @ 0x1803AABB4 (sub_1803AABB4.c)
 *     sub_1803AAD14 @ 0x1803AAD14 (sub_1803AAD14.c)
 * Callees:
 *     sub_18005652C @ 0x18005652C (sub_18005652C.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 */

int __fastcall sub_1803AAB18(__int64 a1, int a2)
{
  WPARAM v2; // rbx
  struct DirectUI::Element *Root; // rax
  __int64 v4; // rax
  __int64 v5; // r14
  UINT v6; // esi
  HWND v7; // rax

  v2 = a2;
  Root = DirectUI::Element::GetRoot(*(DirectUI::Element **)(a1 + 32));
  v4 = sub_18005652C((__int64)Root);
  v5 = v4;
  if ( v4 )
  {
    v6 = Msg;
    if ( !Msg )
    {
      v6 = RegisterWindowMessageW(L"TileContextMenuWindowMessage");
      Msg = v6;
    }
    v7 = (HWND)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 360LL))(v5);
    LODWORD(v4) = PostMessageW(v7, v6, v2, 0LL);
  }
  return v4;
}
