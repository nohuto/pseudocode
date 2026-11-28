/*
 * XREFs of sub_1803B8ED0 @ 0x1803B8ED0
 * Callers:
 *     sub_180165990 @ 0x180165990 (sub_180165990.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803B8ED0(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  int result; // eax
  __int64 v4; // r9
  char *v5; // rcx
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9

  result = 0;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x4EAD7488CBF8D0A6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EAD7488CBF8D0A6LL )
    v4 = *(_QWORD *)a2->Data4 - 0x15EE759D1D47409CLL;
  if ( !v4 )
  {
    if ( a1 )
    {
      v5 = (char *)a1 + 192;
LABEL_27:
      *a3 = v5;
      return result;
    }
    goto LABEL_26;
  }
  v6 = *(_QWORD *)&a2->Data1 - 0x4D6049E45B485FB6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D6049E45B485FB6LL )
    v6 = *(_QWORD *)a2->Data4 - 0x574D075EEA19C49ALL;
  if ( !v6 )
  {
    if ( a1 )
    {
      v5 = (char *)a1 + 208;
      goto LABEL_27;
    }
LABEL_26:
    v5 = 0LL;
    goto LABEL_27;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x40F890F75457D086LL;
  if ( *(_QWORD *)&a2->Data1 == 0x40F890F75457D086LL )
    v7 = *(_QWORD *)a2->Data4 - 0x580614D22580B88LL;
  if ( !v7 )
  {
    if ( a1 )
    {
      v5 = (char *)a1 + 216;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v8 = *(_QWORD *)&a2->Data1 - 0x4C5940F1104B11D7LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4C5940F1104B11D7LL )
    v8 = *(_QWORD *)a2->Data4 - 0x5CF49ABD24888A96LL;
  if ( !v8 )
  {
    if ( a1 )
    {
      v5 = (char *)a1 + 224;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  v9 = *(_QWORD *)&a2->Data1 - 0x464743C435EBEC20LL;
  if ( *(_QWORD *)&a2->Data1 == 0x464743C435EBEC20LL )
    v9 = *(_QWORD *)a2->Data4 + 0x7AE17D79F444385ALL;
  if ( !v9 )
  {
    if ( a1 )
    {
      v5 = (char *)a1 + 232;
      goto LABEL_27;
    }
    goto LABEL_26;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
