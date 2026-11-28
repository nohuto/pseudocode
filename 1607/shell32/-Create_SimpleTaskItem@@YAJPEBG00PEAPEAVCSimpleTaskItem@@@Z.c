/*
 * XREFs of ?Create_SimpleTaskItem@@YAJPEBG00PEAPEAVCSimpleTaskItem@@@Z @ 0x1802C54D4
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802CE8A4 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAPEAVCSimpleTaskItem@@PEAI@Z @ 0x1802D2B78 (-_CreateOpenWithSimpleTaskItem@@YAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIContextMenu@@PEBGPEAP.c)
 *     ?_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z @ 0x1802D2DC8 (-_CreateOpenWithUICommand@@YAJPEAUIAssocHandler@@PEAPEAUIUICommand@@@Z.c)
 *     ?_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ @ 0x1802D30B0 (-_EnsureInitialized@COpenWithExplorerCommandEnumerator@@AEAAXXZ.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?AllowedIconPath@@YAHPEBG@Z @ 0x1802C547C (-AllowedIconPath@@YAHPEBG@Z.c)
 *     ?Release@CSimpleTaskItem@@QEAAKXZ @ 0x1802C58F0 (-Release@CSimpleTaskItem@@QEAAKXZ.c)
 */

__int64 __fastcall Create_SimpleTaskItem(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        char ***a4)
{
  int v8; // edi
  char **v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  char **v12; // rbx
  unsigned __int64 v13; // rsi
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rcx
  unsigned __int64 v17; // r9
  __int64 v19; // [rsp+20h] [rbp-38h]
  __int64 v20; // [rsp+20h] [rbp-38h]

  *a4 = 0LL;
  v8 = -2147024882;
  v9 = (char **)DirectUI::HAllocAndZero((DirectUI *)0x48);
  v12 = v9;
  if ( v9 )
  {
    *((_DWORD *)v9 + 10) = 1;
    v9[6] = 0LL;
    v9[7] = 0LL;
    v9[8] = 0LL;
  }
  else
  {
    v12 = 0LL;
  }
  if ( v12 )
  {
    if ( !a1 )
      goto LABEL_20;
    v13 = -1LL;
    v14 = -1LL;
    do
      ++v14;
    while ( a1[v14] );
    v8 = _AllocStringWorker<CTCoAllocPolicy>(v11, v10, a1, v14, v19, v12 + 6);
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a2 && (unsigned int)AllowedIconPath(a2) )
    {
      v17 = -1LL;
      do
        ++v17;
      while ( a2[v17] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a2, v17, v20, v12 + 7);
    }
    if ( v8 < 0 )
      goto LABEL_20;
    if ( a3 )
    {
      do
        ++v13;
      while ( a3[v13] );
      v8 = _AllocStringWorker<CTCoAllocPolicy>(v16, v15, a3, v13, v20, v12 + 8);
    }
    if ( v8 >= 0 )
      *a4 = v12;
    else
LABEL_20:
      CSimpleTaskItem::Release((CSimpleTaskItem *)v12);
  }
  return (unsigned int)v8;
}
