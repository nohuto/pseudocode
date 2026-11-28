/*
 * XREFs of sub_1803BCDB0 @ 0x1803BCDB0
 * Callers:
 *     sub_180165A50 @ 0x180165A50 (sub_180165A50.c)
 * Callees:
 *     <none>
 */

int __fastcall sub_1803BCDB0(DirectUI::Element *a1, const struct _GUID *a2, void **a3)
{
  __int64 v4; // r9
  int result; // eax
  char *v6; // rcx
  __int64 v7; // r8
  char *v8; // rcx
  __int64 v9; // r8
  __int64 v10; // r8
  __int64 v11; // r8

  v4 = *(_QWORD *)&a2->Data1 - 0x4F275116BD9E3E41LL;
  if ( *(_QWORD *)&a2->Data1 == 0x4F275116BD9E3E41LL )
    v4 = *(_QWORD *)a2->Data4 - 0x5764216C1F3E44B1LL;
  result = 0;
  if ( v4 )
  {
    v7 = *(_QWORD *)&a2->Data1 - 0x4D6049E45B485FB6LL;
    if ( *(_QWORD *)&a2->Data1 == 0x4D6049E45B485FB6LL )
      v7 = *(_QWORD *)a2->Data4 - 0x574D075EEA19C49ALL;
    if ( v7 )
    {
      v9 = *(_QWORD *)&a2->Data1 - 0x4EAD7488CBF8D0A6LL;
      if ( *(_QWORD *)&a2->Data1 == 0x4EAD7488CBF8D0A6LL )
        v9 = *(_QWORD *)a2->Data4 - 0x15EE759D1D47409CLL;
      if ( v9 )
      {
        v10 = *(_QWORD *)&a2->Data1 - 0x46EA40689D6DCF9ELL;
        if ( *(_QWORD *)&a2->Data1 == 0x46EA40689D6DCF9ELL )
          v10 = *(_QWORD *)a2->Data4 - 0x1CFEB29B70EFC39ALL;
        if ( v10 )
        {
          v11 = *(_QWORD *)&a2->Data1 - 0x478DDE7CFE29AAF6LL;
          if ( *(_QWORD *)&a2->Data1 == 0x478DDE7CFE29AAF6LL )
            v11 = *(_QWORD *)a2->Data4 - 0x560610B091E49D98LL;
          if ( v11 )
            return DirectUI::Element::QueryInterface(a1, a2, a3);
          if ( a1 )
          {
            v8 = (char *)a1 + 400;
            goto LABEL_29;
          }
        }
        else if ( a1 )
        {
          v8 = (char *)a1 + 416;
          goto LABEL_29;
        }
      }
      else if ( a1 )
      {
        v8 = (char *)a1 + 392;
        goto LABEL_29;
      }
    }
    else if ( a1 )
    {
      v8 = (char *)a1 + 384;
LABEL_29:
      *a3 = v8;
      return result;
    }
    v8 = 0LL;
    goto LABEL_29;
  }
  if ( a1 )
    v6 = (char *)a1 + 376;
  else
    v6 = 0LL;
  *a3 = v6;
  return result;
}
