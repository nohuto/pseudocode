/*
 * XREFs of sub_180476878 @ 0x180476878
 * Callers:
 *     sub_1804765E0 @ 0x1804765E0 (sub_1804765E0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_18057CD58 @ 0x18057CD58 (sub_18057CD58.c)
 *     sub_18057CD8C @ 0x18057CD8C (sub_18057CD8C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180476878(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  __int64 v5; // r8
  int YOffset; // esi
  int v7; // edx
  unsigned int v9; // [rsp+28h] [rbp-40h] BYREF
  __int64 v10; // [rsp+30h] [rbp-38h]
  __int64 v11; // [rsp+38h] [rbp-30h]
  _BYTE v12[4]; // [rsp+40h] [rbp-28h] BYREF
  int v13; // [rsp+44h] [rbp-24h]
  int v14; // [rsp+4Ch] [rbp-1Ch]

  v11 = -2LL;
  v4 = 0;
  if ( !a2 || !DirectUI::BaseScrollViewer::GetYScrollable(*(DirectUI::BaseScrollViewer **)(a1 + 240)) )
    return v4;
  v9 = 0;
  DirectUI::Element::StartDefer((DirectUI::Element *)a1, &v9);
  sub_18057CD8C(a2, *(_QWORD *)(a1 + 208), v5, v12);
  YOffset = DirectUI::BaseScrollViewer::GetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 240));
  v10 = sub_18057CD58(*(_QWORD *)(a1 + 240));
  v7 = v13;
  if ( v13 >= YOffset )
  {
    if ( v14 <= HIDWORD(v10) + YOffset )
      goto LABEL_7;
    v7 = v14 - HIDWORD(v10);
  }
  v4 = DirectUI::BaseScrollViewer::SetYOffset(*(DirectUI::BaseScrollViewer **)(a1 + 240), v7);
LABEL_7:
  if ( v9 )
  {
    DirectUI::Element::EndDefer((DirectUI::Element *)a1, v9);
    v9 = 0;
  }
  return v4;
}
