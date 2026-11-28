/*
 * XREFs of sub_180397B60 @ 0x180397B60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

int __fastcall sub_180397B60(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx

  result = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x4D6049E45B485FB6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D6049E45B485FB6LL )
    v4 = *(_QWORD *)a2->Data4 - 0x574D075EEA19C49ALL;
  if ( v4 )
    return DirectUI::Element::QueryInterface(a1, a2, a3);
  if ( a1 )
    v5 = (char *)a1 + 376;
  else
    v5 = 0LL;
  *a3 = v5;
  return result;
}
