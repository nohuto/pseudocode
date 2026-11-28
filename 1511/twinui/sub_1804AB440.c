/*
 * XREFs of sub_1804AB440 @ 0x1804AB440
 * Callers:
 *     <none>
 * Callees:
 *     sub_1804AB510 @ 0x1804AB510 (sub_1804AB510.c)
 */

__int64 __fastcall sub_1804AB440(__int64 a1, int a2, _DWORD *a3)
{
  DirectUI::Element *v5; // rcx
  __int64 v6; // rcx
  DirectUI::Element *v7; // rcx
  int v9; // [rsp+38h] [rbp+10h] BYREF

  *a3 = 2;
  if ( a2 == 1 )
  {
    v5 = *(DirectUI::Element **)(a1 + 40);
    if ( !v5 || !DirectUI::Element::GetEnabled(v5) )
      return 0LL;
    v6 = *(_QWORD *)(a1 + 40);
  }
  else
  {
    v7 = *(DirectUI::Element **)(a1 + 24);
    if ( !v7 || !DirectUI::Element::GetEnabled(v7) )
      return 0LL;
    v6 = *(_QWORD *)(a1 + 24);
  }
  sub_1804AB510(*(_QWORD *)(v6 + 216), &v9);
  if ( v9 )
    *a3 = 1;
  return 0LL;
}
