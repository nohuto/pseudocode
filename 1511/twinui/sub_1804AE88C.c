/*
 * XREFs of sub_1804AE88C @ 0x1804AE88C
 * Callers:
 *     sub_1804AE394 @ 0x1804AE394 (sub_1804AE394.c)
 *     sub_1804AE5F8 @ 0x1804AE5F8 (sub_1804AE5F8.c)
 * Callees:
 *     sub_18021A914 @ 0x18021A914 (sub_18021A914.c)
 *     sub_1804AD194 @ 0x1804AD194 (sub_1804AD194.c)
 *     sub_1804AD3D8 @ 0x1804AD3D8 (sub_1804AD3D8.c)
 *     sub_1804AD4D4 @ 0x1804AD4D4 (sub_1804AD4D4.c)
 *     sub_1804AD6E8 @ 0x1804AD6E8 (sub_1804AD6E8.c)
 *     sub_1804AEA14 @ 0x1804AEA14 (sub_1804AEA14.c)
 */

void __fastcall sub_1804AE88C(__int64 a1, DirectUI::Element *a2, int a3)
{
  DirectUI::Element *v5; // rcx
  DirectUI::Element *v6; // rcx
  __int64 v7; // rcx
  DirectUI::Element *v8; // [rsp+20h] [rbp-60h]
  DirectUI::Element *v9; // [rsp+20h] [rbp-60h]
  unsigned int v10; // [rsp+28h] [rbp-58h] BYREF
  _BYTE v11[4]; // [rsp+30h] [rbp-50h] BYREF
  int v12; // [rsp+34h] [rbp-4Ch]
  int v13; // [rsp+38h] [rbp-48h]
  __int64 v14; // [rsp+40h] [rbp-40h]
  __int64 v15; // [rsp+90h] [rbp+10h] BYREF

  if ( a2 != *(DirectUI::Element **)(a1 + 80) )
  {
    if ( a3 == 1 )
    {
      sub_1804AEA14();
    }
    else if ( a3 )
    {
      if ( a3 == 2 )
      {
        v6 = *(DirectUI::Element **)(a1 + 192);
        v10 = 0;
        v9 = v6;
        DirectUI::Element::StartDefer(v6, &v10);
        DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
        DirectUI::Element::SetLayoutPos(a2, 4);
        DirectUI::Element::SetVisible(a2, 0);
        if ( v10 )
          DirectUI::Element::EndDefer(v9, v10);
        v14 = 0LL;
        v12 = 0;
        v13 = 0;
        v11[0] = 0;
        v15 = (unsigned int)sub_18021A914(50);
        if ( (int)sub_1804AD6E8((__int64)v11, &v15) < 0 || (int)sub_1804AD3D8((__int64)v11, a2) < 0 )
        {
          DirectUI::Element::SetVisible(a2, 1);
        }
        else
        {
          LOBYTE(v7) = 1;
          ChangeCurrentAnimationScenario(v7, &unk_18063E428);
          sub_1804AD4D4((__int64)v11);
          ChangeCurrentAnimationScenario(0LL, &unk_18063E428);
        }
        sub_1804AD194((__int64)v11);
      }
    }
    else
    {
      v5 = *(DirectUI::Element **)(a1 + 192);
      v10 = 0;
      v8 = v5;
      DirectUI::Element::StartDefer(v5, &v10);
      DirectUI::Element::SetLayoutPos(*(DirectUI::Element **)(a1 + 80), -3);
      DirectUI::Element::SetLayoutPos(a2, 4);
      if ( v10 )
        DirectUI::Element::EndDefer(v8, v10);
    }
    *(_QWORD *)(a1 + 80) = a2;
  }
}
