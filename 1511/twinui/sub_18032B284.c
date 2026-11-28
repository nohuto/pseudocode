/*
 * XREFs of sub_18032B284 @ 0x18032B284
 * Callers:
 *     sub_180329730 @ 0x180329730 (sub_180329730.c)
 * Callees:
 *     memset @ 0x18015A7FE (memset.c)
 *     sub_1801F49F0 @ 0x1801F49F0 (sub_1801F49F0.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803291E0 @ 0x1803291E0 (sub_1803291E0.c)
 *     sub_18032A104 @ 0x18032A104 (sub_18032A104.c)
 *     sub_18032A178 @ 0x18032A178 (sub_18032A178.c)
 *     sub_18032A2E0 @ 0x18032A2E0 (sub_18032A2E0.c)
 *     sub_18032A998 @ 0x18032A998 (sub_18032A998.c)
 *     sub_18057D4CC @ 0x18057D4CC (sub_18057D4CC.c)
 */

void __fastcall sub_18032B284(unsigned int *a1)
{
  DirectUI::Element *Parent; // rax
  const struct tagSIZE *Extent; // rax
  bool v4; // zf
  unsigned int *v5; // rdi
  struct HGADGET__ *DisplayNode; // rax
  int v7; // [rsp+20h] [rbp-40h]
  int v8; // [rsp+28h] [rbp-38h]
  int v9; // [rsp+30h] [rbp-30h]
  _QWORD v10[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v11; // [rsp+80h] [rbp+20h] BYREF
  __int64 v12; // [rsp+88h] [rbp+28h]
  struct DirectUI::Value *v13; // [rsp+90h] [rbp+30h] BYREF

  if ( !*((_BYTE *)a1 + 212) )
  {
    Parent = DirectUI::Element::GetParent((DirectUI::Element *)a1);
    v13 = 0LL;
    Extent = DirectUI::Element::GetExtent(Parent, &v13);
    LODWORD(v12) = 0;
    v4 = *((_BYTE *)a1 + 329) == 0;
    HIDWORD(v12) = Extent->cy + 1;
    if ( v4 )
    {
      v11 = 0LL;
      v5 = a1 + 52;
      if ( (int)sub_18032A104(&v11, (__int64)a1, (__int64)(a1 + 52), (__int64)(a1 + 50)) < 0
        || (int)sub_1803291E0(&v11, *v5, (__int64)a1, v12, v7, v8, v9, 7) < 0
        || (int)sub_18032A2E0(&v11, (__int64)a1, *v5) < 0 )
      {
        sub_18032A178(&v11, (__int64)a1, *v5);
        *v5 = -1;
        DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
        DisplayNode = DirectUI::Element::GetDisplayNode((DirectUI::Element *)a1);
        ReleaseLayeredRef(DisplayNode);
      }
      else
      {
        memset(v10, 0, sizeof(v10));
        v10[1] = off_18075D698;
        DirectUI::Element::FireEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)v10, 1, 0);
      }
      sub_1801F49F0(&v11);
    }
    else
    {
      *((_BYTE *)a1 + 329) = 0;
      DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    }
    sub_18057D4CC(a1, 100LL);
    sub_18032A998((__int64)a1, 0);
    sub_18021A9A4(&v13);
  }
}
