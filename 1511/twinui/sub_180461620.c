/*
 * XREFs of sub_180461620 @ 0x180461620
 * Callers:
 *     sub_180486200 @ 0x180486200 (sub_180486200.c)
 * Callees:
 *     sub_1800E45D0 @ 0x1800E45D0 (sub_1800E45D0.c)
 */

__int64 __fastcall sub_180461620(__int64 a1, _DWORD *a2)
{
  int v2; // edi
  DirectUI::Element *v3; // rbx
  int v4; // edx
  unsigned int v5; // ebx
  int v6; // r9d
  unsigned __int16 v8; // ax
  DirectUI *Descendent; // rbx
  struct DirectUI::Element *v10; // rax
  int ColorFromProperty; // eax
  unsigned int *v12; // [rsp+20h] [rbp-8h]
  _UNKNOWN *retaddr; // [rsp+28h] [rbp+0h]

  *a2 = -1;
  v2 = (int)a2;
  v3 = *(DirectUI::Element **)(a1 + 560);
  if ( !v3 )
  {
    v4 = 791;
LABEL_3:
    v5 = -2147418113;
    v6 = -2147418113;
LABEL_4:
    sub_1800E45D0((int)retaddr, v4, (int)"shell\\twinui\\picker\\controller.cpp", v6);
    return v5;
  }
  v8 = StrToID(L"LocationTitle");
  Descendent = DirectUI::Element::FindDescendent(v3, v8);
  if ( !Descendent )
  {
    v4 = 793;
    goto LABEL_3;
  }
  v10 = (struct DirectUI::Element *)DirectUI::Element::ForegroundProp();
  ColorFromProperty = DirectUI::GetColorFromProperty(Descendent, v10, (const struct DirectUI::PropertyInfo *)2, v2, v12);
  v5 = ColorFromProperty;
  if ( ColorFromProperty < 0 )
  {
    v6 = ColorFromProperty;
    v4 = 794;
    goto LABEL_4;
  }
  return 0LL;
}
