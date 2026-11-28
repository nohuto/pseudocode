/*
 * XREFs of sub_1803B74EC @ 0x1803B74EC
 * Callers:
 *     sub_1803B6818 @ 0x1803B6818 (sub_1803B6818.c)
 * Callees:
 *     sub_180008184 @ 0x180008184 (sub_180008184.c)
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021A9A4 @ 0x18021A9A4 (sub_18021A9A4.c)
 *     sub_1803772EC @ 0x1803772EC (sub_1803772EC.c)
 */

__int64 __fastcall sub_1803B74EC(__int64 a1, DirectUI::Element *a2)
{
  unsigned int Height; // ebx
  unsigned int Width; // eax
  int v6; // edi
  const struct DirectUI::PropertyInfo *v7; // rax
  struct ISharedBitmap *v9; // [rsp+50h] [rbp+30h] BYREF
  LPVOID pv; // [rsp+60h] [rbp+40h] BYREF
  struct DirectUI::Value *v11; // [rsp+68h] [rbp+48h] BYREF

  Height = DirectUI::Element::GetHeight(a2);
  Width = DirectUI::Element::GetWidth(a2);
  v9 = 0LL;
  pv = (LPVOID)__PAIR64__(Height, Width);
  sub_180008184((__int64 *)&v9);
  v6 = (*(__int64 (__fastcall **)(__int64, LPVOID, struct ISharedBitmap **))(*(_QWORD *)a1 + 48LL))(a1, pv, &v9);
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v6 = sub_1803772EC(v9, (__int64)pv, 0xFFu, &v11);
    if ( v6 >= 0 )
    {
      v7 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
      DirectUI::Element::SetValue(a2, v7, 1, v11);
      pv = 0LL;
      CoTaskMemFree(0LL);
      if ( (*(int (__fastcall **)(__int64, LPVOID *))(*(_QWORD *)a1 + 56LL))(a1, &pv) >= 0 )
        v6 = DirectUI::Element::SetAccName(a2, (const unsigned __int16 *)pv);
      CoTaskMemFree(pv);
    }
    sub_18021A9A4(&v11);
  }
  sub_180008184((__int64 *)&v9);
  return (unsigned int)v6;
}
