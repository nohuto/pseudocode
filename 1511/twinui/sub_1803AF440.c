/*
 * XREFs of sub_1803AF440 @ 0x1803AF440
 * Callers:
 *     sub_180165840 @ 0x180165840 (sub_180165840.c)
 *     sub_180165850 @ 0x180165850 (sub_180165850.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803AF440(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  char *v3; // rax
  __int64 v4; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // r9
  __int64 v11; // r9
  __int64 v12; // r9

  v3 = 0LL;
  *a3 = 0LL;
  v4 = *(_QWORD *)&a2->Data1 - 0x4D6049E45B485FB6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D6049E45B485FB6LL )
    v4 = *(_QWORD *)a2->Data4 - 0x574D075EEA19C49ALL;
  if ( !v4 )
  {
    if ( a1 )
      v3 = (char *)a1 + 360;
LABEL_6:
    *a3 = v3;
    return 0;
  }
  v6 = *(_QWORD *)&a2->Data1 - 0x4EAD7488CBF8D0A6LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4EAD7488CBF8D0A6LL )
    v6 = *(_QWORD *)a2->Data4 - 0x15EE759D1D47409CLL;
  if ( !v6 )
  {
    if ( a1 )
      v3 = (char *)a1 + 368;
    goto LABEL_6;
  }
  v7 = *(_QWORD *)&a2->Data1 - 0x44322B995AAB785ELL;
  if ( *(_QWORD *)&a2->Data1 == 0x44322B995AAB785ELL )
    v7 = *(_QWORD *)a2->Data4 - 0x7F49D032E1900383LL;
  if ( !v7 )
  {
    if ( a1 )
      v3 = (char *)a1 + 376;
    goto LABEL_6;
  }
  v8 = *(_QWORD *)&a2->Data1 - 0x4F275116BD9E3E41LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4F275116BD9E3E41LL )
    v8 = *(_QWORD *)a2->Data4 - 0x5764216C1F3E44B1LL;
  if ( !v8 )
  {
    if ( a1 )
      v3 = (char *)a1 + 384;
    goto LABEL_6;
  }
  v9 = *(_QWORD *)&a2->Data1 + 0x6577403B89E0E29LL;
  if ( *(_QWORD *)&a2->Data1 == 0xF9A88BFC4761F1D7uLL )
    v9 = *(_QWORD *)a2->Data4 + 0x186202919FAFE92BLL;
  if ( !v9 )
  {
    if ( a1 )
      v3 = (char *)a1 + 392;
    goto LABEL_6;
  }
  v10 = *(_QWORD *)&a2->Data1 - 0x4C5940F1104B11D7LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4C5940F1104B11D7LL )
    v10 = *(_QWORD *)a2->Data4 - 0x5CF49ABD24888A96LL;
  if ( !v10 )
  {
    if ( a1 )
      v3 = (char *)a1 + 400;
    goto LABEL_6;
  }
  v11 = *(_QWORD *)&a2->Data1 - 0x4607D971925AD490LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4607D971925AD490LL )
    v11 = *(_QWORD *)a2->Data4 + 0x7A4BCCABD46BD973LL;
  if ( !v11 )
  {
    if ( a1 )
      v3 = (char *)a1 + 408;
    goto LABEL_6;
  }
  v12 = *(_QWORD *)&a2->Data1 - 0x4D4797675827591BLL;
  if ( *(_QWORD *)&a2->Data1 == 0x4D4797675827591BLL )
    v12 = *(_QWORD *)a2->Data4 + 0x4F2125A8953C295BLL;
  if ( !v12 )
  {
    if ( a1 )
      v3 = (char *)a1 + 416;
    goto LABEL_6;
  }
  return DirectUI::Element::QueryInterface(a1, a2, a3);
}
