/*
 * XREFs of sub_1803C1854 @ 0x1803C1854
 * Callers:
 *     sub_1803C1690 @ 0x1803C1690 (sub_1803C1690.c)
 *     sub_1803C1904 @ 0x1803C1904 (sub_1803C1904.c)
 * Callees:
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1802CC43C @ 0x1802CC43C (sub_1802CC43C.c)
 *     sub_1803AC0F0 @ 0x1803AC0F0 (sub_1803AC0F0.c)
 *     sub_18057D958 @ 0x18057D958 (sub_18057D958.c)
 */

__int64 __fastcall sub_1803C1854(_QWORD *a1, const OLECHAR *a2)
{
  int v3; // ebx
  DirectUI::Element *v4; // rax
  struct DirectUI::Element *v5; // rdi
  const OLECHAR *AccItemStatus; // rax
  __int64 v7; // rcx
  int v9; // [rsp+20h] [rbp-48h] BYREF
  VARIANTARG pvarg; // [rsp+28h] [rbp-40h] BYREF
  VARIANTARG v11; // [rsp+40h] [rbp-28h] BYREF
  struct DirectUI::Value *v12; // [rsp+70h] [rbp+8h] BYREF

  v3 = 0;
  v4 = (DirectUI::Element *)sub_18057D958(*a1, qword_180761308);
  v5 = v4;
  if ( v4 )
  {
    v12 = 0LL;
    AccItemStatus = (const OLECHAR *)DirectUI::Element::GetAccItemStatus(v4, &v12);
    v3 = sub_1803AC0F0(v7, AccItemStatus, a2, &v9);
    if ( v3 >= 0 )
    {
      sub_1802CC43C(v5, &v9, 1uLL);
      v3 = DirectUI::Element::SetAccItemStatus(v5, (const unsigned __int16 *)a2);
      VariantClear(&pvarg);
      VariantClear(&v11);
    }
    sub_18021A9A4(&v12);
  }
  return (unsigned int)v3;
}
