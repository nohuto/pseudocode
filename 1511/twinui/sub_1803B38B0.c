/*
 * XREFs of sub_1803B38B0 @ 0x1803B38B0
 * Callers:
 *     sub_1803B346C @ 0x1803B346C (sub_1803B346C.c)
 *     sub_1803B3958 @ 0x1803B3958 (sub_1803B3958.c)
 * Callees:
 *     sub_1803B36FC @ 0x1803B36FC (sub_1803B36FC.c)
 */

int __fastcall sub_1803B38B0(__int64 a1, char a2)
{
  int result; // eax
  const struct DirectUI::PropertyInfo *v4; // rax

  if ( a2 )
    *(_QWORD *)(a1 + 320) = 100LL;
  result = 0;
  *(_QWORD *)(a1 + 328) = 0LL;
  *(_DWORD *)(a1 + 336) = 0;
  *(_QWORD *)(a1 + 364) = 0LL;
  *(_QWORD *)(a1 + 372) = 0LL;
  *(_QWORD *)(a1 + 380) = 0LL;
  *(_QWORD *)(a1 + 388) = 0LL;
  *(_DWORD *)(a1 + 396) = 0;
  *(_DWORD *)(a1 + 400) = 1;
  if ( !a2 )
  {
    DirectUI::Element::SetVisible((DirectUI::Element *)a1, 0);
    DirectUI::Element::SetAnimation((DirectUI::Element *)a1, 0);
    v4 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::ContentProp();
    DirectUI::Element::RemoveLocalValue((DirectUI::Element *)a1, v4);
    DirectUI::Element::SetContentString((DirectUI::Element *)a1, (const unsigned __int16 *)&pszDefault);
    return sub_1803B36FC((unsigned int *)a1);
  }
  return result;
}
