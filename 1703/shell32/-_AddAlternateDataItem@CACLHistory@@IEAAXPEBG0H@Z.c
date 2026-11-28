/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x18033D08C
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x18033D23C (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180046CD8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_InsertItem @ 0x1800A4600 (DSA_InsertItem.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, const unsigned __int16 *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rcx
  _WORD *v15; // rdx
  const wchar_t *v16; // r9
  _WORD *v17; // rax
  char *v18; // rcx
  STRSAFE_LPWSTR pitem; // [rsp+30h] [rbp-58h] BYREF
  int v20; // [rsp+38h] [rbp-50h]
  HLOCAL hMem; // [rsp+40h] [rbp-48h] BYREF
  int v22; // [rsp+48h] [rbp-40h]

  memset_0(&pitem, 0, 0x20uLL);
  v20 = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = (unsigned int)v20;
  v22 = v8;
  if ( a4 )
  {
    if ( v20 > 2 && (v9 = v20 - 2, a2[v9] == 47) && (v9 = v20 - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(v20 - 2);
      v20 -= 2;
      v22 = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, a2, (int)v10, 1LL, &pitem) >= 0
    && (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, v22, 1LL, (STRSAFE_LPWSTR *)&hMem) >= 0 )
  {
    v13 = v22 + 1;
    if ( !a4 )
    {
      v18 = (char *)hMem;
      goto LABEL_23;
    }
    v14 = v13;
    if ( (unsigned __int64)(v13 - 1LL) > 0x7FFFFFFE )
    {
      if ( v22 == -1 )
      {
LABEL_21:
        v13 = v22 - 1;
        v18 = (char *)hMem + 4;
LABEL_23:
        StringCchCopyW(v18, v13, (char *)a3);
        DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
        return;
      }
      v17 = hMem;
    }
    else
    {
      v15 = hMem;
      v16 = L"//";
      do
      {
        if ( !(2147483646LL - v13 + v14) )
          break;
        if ( !*v16 )
          break;
        *v15++ = *v16++;
        --v14;
      }
      while ( v14 );
      v17 = v15 - 1;
      if ( v14 )
        v17 = v15;
    }
    *v17 = 0;
    goto LABEL_21;
  }
  LocalFree(pitem);
  LocalFree(hMem);
}
