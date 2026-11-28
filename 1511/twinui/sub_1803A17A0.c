/*
 * XREFs of sub_1803A17A0 @ 0x1803A17A0
 * Callers:
 *     sub_18039C4F0 @ 0x18039C4F0 (sub_18039C4F0.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803A17A0(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  char *v3; // rax
  __int64 v5; // rcx
  __int64 v7; // rcx

  v3 = 0LL;
  *a3 = 0LL;
  v5 = *(_QWORD *)&a2->Data1 - 0x4F275116BD9E3E41LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4F275116BD9E3E41LL )
    v5 = *(_QWORD *)a2->Data4 - 0x5764216C1F3E44B1LL;
  if ( !v5 )
  {
    if ( a1 )
      v3 = (char *)a1 + 360;
LABEL_6:
    *a3 = v3;
    return 0;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x4D6049E45B485FB6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D6049E45B485FB6LL )
    v7 = *(_QWORD *)a2->Data4 - 0x574D075EEA19C49ALL;
  if ( !v7 )
  {
    if ( a1 )
      v3 = (char *)a1 + 368;
    goto LABEL_6;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
