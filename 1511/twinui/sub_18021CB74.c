/*
 * XREFs of sub_18021CB74 @ 0x18021CB74
 * Callers:
 *     sub_180218B70 @ 0x180218B70 (sub_180218B70.c)
 * Callees:
 *     _guard_check_icall_nop @ 0x18014B140 (_guard_check_icall_nop.c)
 *     sub_18021CD74 @ 0x18021CD74 (sub_18021CD74.c)
 */

__int64 __fastcall sub_18021CB74(__int64 a1, __int64 *a2, struct DirectUI::Element **a3)
{
  __int64 v3; // rax
  int v6; // ebx
  __int64 v7; // rax
  unsigned __int16 v8; // ax
  DirectUI::Element *Descendent; // rax
  LPVOID pv; // [rsp+38h] [rbp+10h] BYREF

  v3 = *a2;
  *a3 = 0LL;
  v6 = (*(__int64 (__fastcall **)(__int64 *, LPVOID *))(v3 + 32))(a2, &pv);
  if ( v6 >= 0 )
  {
    v7 = sub_18021CD74(a1, pv);
    *a3 = (struct DirectUI::Element *)v7;
    if ( v7
      && (v8 = StrToID(off_1806AB430[*(int *)(v7 + 428)]),
          (Descendent = DirectUI::Element::FindDescendent(*(DirectUI::Element **)(a1 + 232), v8)) != 0LL) )
    {
      v6 = 0;
      DirectUI::Element::Remove(Descendent, *a3);
    }
    else
    {
      v6 = -2147418113;
    }
    CoTaskMemFree(pv);
  }
  return (unsigned int)v6;
}
