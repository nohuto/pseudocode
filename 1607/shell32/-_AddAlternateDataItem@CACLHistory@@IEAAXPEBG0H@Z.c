/*
 * XREFs of ?_AddAlternateDataItem@CACLHistory@@IEAAXPEBG0H@Z @ 0x18013B6B4
 * Callers:
 *     ?_CreateAlternateData@CACLHistory@@IEAAXXZ @ 0x18013B534 (-_CreateAlternateData@CACLHistory@@IEAAXXZ.c)
 * Callees:
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1801079B4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z @ 0x18013EC50 (-_FreeAlternateDataItem@CACLHistory@@KAHPEAX0@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CACLHistory::_AddAlternateDataItem(HDSA *this, WCHAR *a2, WCHAR *a3, int a4)
{
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rdx
  __int64 v12; // rcx
  unsigned __int16 *v13; // rcx
  __int64 v14; // rdx
  wchar_t *pitem; // [rsp+30h] [rbp-30h] BYREF
  int v16; // [rsp+38h] [rbp-28h]
  unsigned __int16 *v17; // [rsp+40h] [rbp-20h] BYREF
  int v18; // [rsp+48h] [rbp-18h]

  memset_0(&pitem, 0, 0x20uLL);
  v16 = lstrlenW(a2);
  v8 = lstrlenW(a3);
  v10 = (unsigned int)v16;
  v18 = v8;
  if ( a4 )
  {
    if ( v16 > 2 && (v9 = v16 - 2, a2[v9] == 47) && (v9 = v16 - 1, a2[v9] == 47) )
    {
      v10 = (unsigned int)(v16 - 2);
      v16 -= 2;
      v18 = v8 + 2;
    }
    else
    {
      a4 = 0;
    }
  }
  if ( (int)_AllocStringWorker<CTLocalAllocPolicy>(v9, v10, (char *)a2, (int)v10, 1LL, &pitem) < 0
    || (int)_AllocStringWorker<CTLocalAllocPolicy>(v12, v11, 0LL, v18, 1LL, &v17) < 0 )
  {
    CACLHistory::_FreeAlternateDataItem(&pitem, 0LL);
  }
  else
  {
    v13 = v17;
    v14 = v18 + 1;
    if ( a4 )
    {
      StringCchCopyW((char *)v17, v14, (char *)L"//");
      v14 = v18 - 1;
      v13 = v17 + 2;
    }
    StringCchCopyW((char *)v13, v14, (char *)a3);
    DSA_InsertItem(this[6], 0x7FFFFFFF, &pitem);
  }
}
