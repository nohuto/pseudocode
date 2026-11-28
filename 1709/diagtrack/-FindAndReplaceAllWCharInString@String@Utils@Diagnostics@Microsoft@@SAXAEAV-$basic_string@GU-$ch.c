/*
 * XREFs of ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@GAEBV56@@Z @ 0x1800B144C
 * Callers:
 *     ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800B16DC (-GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Dia.c)
 * Callees:
 *     ?replace@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z @ 0x1800B4E58 (-replace@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_K0AEBV12@@Z.c)
 */

char *__fastcall Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(
        char *a1,
        __int64 a2,
        __int64 a3)
{
  char *result; // rax
  __int64 v6; // rcx
  char *v7; // rbx
  __int64 v8; // rbx
  char *v9; // rdx
  unsigned __int64 v10; // rcx
  char *v11; // rbx
  __int64 i; // rbx

  result = a1;
  if ( *((_QWORD *)a1 + 3) >= 8uLL )
    result = *(char **)a1;
  v6 = *((_QWORD *)a1 + 2);
  if ( !v6 )
    goto LABEL_20;
  v7 = result;
  while ( *(_WORD *)v7 != 33 )
  {
    v7 += 2;
    if ( !--v6 )
    {
      v7 = 0LL;
      break;
    }
  }
  if ( !v7 )
    goto LABEL_20;
  v8 = v7 - result;
LABEL_19:
  for ( i = v8 >> 1; i != -1; i = -1LL )
  {
    std::wstring::replace(a1, i, 1LL, a3);
    v9 = a1;
    v10 = i + *(_QWORD *)(a3 + 16);
    if ( *((_QWORD *)a1 + 3) >= 8uLL )
      v9 = *(char **)a1;
    result = (char *)*((_QWORD *)a1 + 2);
    if ( v10 < (unsigned __int64)result )
    {
      v11 = &v9[2 * v10];
      result -= v10;
      if ( result )
      {
        while ( *(_WORD *)v11 != 33 )
        {
          v11 += 2;
          if ( !--result )
            goto LABEL_16;
        }
      }
      else
      {
LABEL_16:
        v11 = 0LL;
      }
      if ( v11 )
      {
        v8 = v11 - v9;
        goto LABEL_19;
      }
    }
LABEL_20:
    ;
  }
  return result;
}
