/*
 * XREFs of sub_180332464 @ 0x180332464
 * Callers:
 *     sub_18031C39C @ 0x18031C39C (sub_18031C39C.c)
 *     sub_1803301D0 @ 0x1803301D0 (sub_1803301D0.c)
 *     sub_180331014 @ 0x180331014 (sub_180331014.c)
 *     sub_18033FFB0 @ 0x18033FFB0 (sub_18033FFB0.c)
 * Callees:
 *     __security_check_cookie @ 0x18014AB30 (__security_check_cookie.c)
 *     sub_1802CC38C @ 0x1802CC38C (sub_1802CC38C.c)
 *     sub_180398514 @ 0x180398514 (sub_180398514.c)
 *     sub_18057CC4C @ 0x18057CC4C (sub_18057CC4C.c)
 *     sub_18057D3C0 @ 0x18057D3C0 (sub_18057D3C0.c)
 */

int __fastcall sub_180332464(__int64 a1, char a2)
{
  _UNKNOWN **v2; // rax
  __int64 v5; // rdx
  int v6; // edi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // rcx
  bool v10; // di
  struct HGADGET__ *DisplayNode; // rbx
  __int128 v13; // [rsp+28h] [rbp-49h] BYREF
  struct HGADGET__ *v14; // [rsp+38h] [rbp-39h] BYREF
  int v15; // [rsp+48h] [rbp-29h]
  int v16; // [rsp+4Ch] [rbp-25h]
  int v17; // [rsp+5Ch] [rbp-15h]
  _UNKNOWN *retaddr; // [rsp+D0h] [rbp+5Fh] BYREF

  v2 = &retaddr;
  if ( *(_QWORD *)(a1 + 352) )
  {
    v5 = *(unsigned int *)(a1 + 552);
    v13 = 0LL;
    v6 = sub_180398514(2LL, v5);
    sub_18057CC4C(*(_QWORD *)(a1 + 352), v7, &v13);
    if ( (_DWORD)v13 != v6 )
    {
      v9 = *(_QWORD *)(a1 + 352);
      LODWORD(v13) = v6;
      DWORD1(v13) = v6;
      DWORD2(v13) = v6;
      HIDWORD(v13) = v6;
      sub_18057D3C0(v9, v8, &v13);
    }
    v10 = a2 && *(_BYTE *)(a1 + 581) && sub_1802CC38C((DirectUI::Element *)a1);
    LODWORD(v2) = DirectUI::Element::SetVisible(*(DirectUI::Element **)(a1 + 352), v10);
    if ( v10 )
    {
      DisplayNode = DirectUI::Element::GetDisplayNode(*(DirectUI::Element **)(a1 + 352));
      LODWORD(v2) = GetGadgetStyle(DisplayNode);
      if ( ((unsigned int)v2 & 0x80000) != 0 )
      {
        v15 = 0;
        v14 = DisplayNode;
        v16 = 10;
        v17 = 40;
        LODWORD(v2) = SetTransitionVisualProperties(0LL, 1LL, &v14);
      }
    }
  }
  return (int)v2;
}
