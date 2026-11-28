/*
 * XREFs of sub_1803B1B84 @ 0x1803B1B84
 * Callers:
 *     sub_1803B18B0 @ 0x1803B18B0 (sub_1803B18B0.c)
 *     sub_1803B18E0 @ 0x1803B18E0 (sub_1803B18E0.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_18039A90C @ 0x18039A90C (sub_18039A90C.c)
 *     sub_1803A63A8 @ 0x1803A63A8 (sub_1803A63A8.c)
 *     sub_1803AAE18 @ 0x1803AAE18 (sub_1803AAE18.c)
 *     sub_1803B1FFC @ 0x1803B1FFC (sub_1803B1FFC.c)
 *     sub_1803B26D0 @ 0x1803B26D0 (sub_1803B26D0.c)
 */

__int64 __fastcall sub_1803B1B84(__int64 *a1, struct ISharedBitmap *a2, char a3)
{
  int v3; // edi
  struct DirectUI::Value *Graphic; // rax
  DirectUI::Value *v7; // rsi
  int v8; // r15d
  const struct DirectUI::PropertyInfo *v9; // rax
  __int64 v10; // rcx
  const struct DirectUI::PropertyInfo *v11; // rax
  struct HGADGET__ *DisplayNode; // rax
  __int64 v13; // rax
  __int128 v15; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+40h] [rbp-20h]
  int v17; // [rsp+48h] [rbp-18h]
  int v18; // [rsp+4Ch] [rbp-14h]
  int v19; // [rsp+50h] [rbp-10h]
  int v20; // [rsp+54h] [rbp-Ch]
  int v21; // [rsp+58h] [rbp-8h]
  int v22; // [rsp+5Ch] [rbp-4h]
  DirectUI::Value *v23; // [rsp+90h] [rbp+30h] BYREF
  DirectUI::Value *v24; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0;
  if ( a2 )
  {
    Graphic = DirectUI::Value::CreateGraphic(a2, 2u, 0xFFu);
    v24 = 0LL;
    v7 = Graphic;
    sub_18021A9A4(&v24);
    v24 = v7;
    if ( v7 )
    {
      v23 = 0LL;
      v8 = sub_1803B1FFC(a1, &v23);
      v9 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
      DirectUI::Element::SetValue((DirectUI::Element *)a1, v9, 1, v7);
      v10 = a1[63];
      if ( v10 && !a3 )
      {
        v16 = 0;
        v20 = 0;
        v21 = 0;
        v22 = 0;
        v15 = 0LL;
        v18 = 0xFFFFFF;
        v19 = 0xFFFFFF;
        v17 = 100;
        if ( (int)sub_1803AAE18(v10, (__int64)&v15) >= 0 )
        {
          v3 = sub_1803A63A8((__int64)a1, a1[63], (__int64)&v15, 0LL, 0);
          if ( v3 >= 0 )
          {
            v11 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
            DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v11);
          }
        }
        sub_18039A90C((LPVOID *)&v15);
      }
      DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
      InvalidateGadget(DisplayNode);
      if ( v8 >= 0 && v23 )
        v3 = sub_1803B26D0(a1, &v24, &v23);
      sub_18021A9A4(&v23);
    }
    sub_18021A9A4(&v24);
  }
  v13 = a1[64];
  if ( v13 )
  {
    *(_QWORD *)(v13 + 16) = 0LL;
    sub_180008184(a1 + 64);
  }
  return (unsigned int)v3;
}
