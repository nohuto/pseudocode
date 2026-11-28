/*
 * XREFs of SHReplaceFilterInIDList @ 0x180502AA8
 * Callers:
 *     ?_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18029749C (-_CreateIDList@CCategoryEnum@@AEAAJHPEAPEAU_ITEMID_CHILD@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x18007EC00 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetFiltersFromIDList @ 0x180112F0C (SHGetFiltersFromIDList.c)
 *     SHAppendFiltersToIDList @ 0x1805023B8 (SHAppendFiltersToIDList.c)
 *     SHCreateIDListWithFilters @ 0x180502738 (SHCreateIDListWithFilters.c)
 */

__int64 __fastcall SHReplaceFilterInIDList(
        const ITEMIDLIST *a1,
        __int64 (__fastcall ***a2)(_QWORD, GUID *, __int64),
        unsigned int a3,
        unsigned int a4,
        LPVOID pv)
{
  ITEMIDLIST **v5; // r12
  __int64 v7; // r14
  int v9; // edi
  __int64 v10; // r8
  __int64 v11; // rbp
  __int64 *v12; // rsi
  int v13; // eax
  __int64 *v14; // rbx
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64); // [rsp+68h] [rbp+10h] BYREF
  unsigned int v17; // [rsp+78h] [rbp+20h] BYREF

  v17 = a4;
  v16 = a2;
  v5 = (ITEMIDLIST **)pv;
  pv = 0LL;
  v7 = a3;
  *v5 = 0LL;
  v9 = SHGetFiltersFromIDList(a1, (__int64 **)&pv, &v17);
  if ( v9 < 0 )
    return (unsigned int)v9;
  v11 = v17;
  v12 = (__int64 *)pv;
  if ( (unsigned int)v7 >= v17 )
  {
    v13 = SHAppendFiltersToIDList(a1, &v16, v10, v5);
  }
  else
  {
    SafeRelease<IShellItemArray>((__int64 *)pv + v7);
    v9 = (**a2)(a2, &GUID_fca2857d_1760_4ad3_8c63_c9b602fcbaea, (__int64)&v12[v7]);
    if ( v9 < 0 )
      goto LABEL_7;
    v13 = SHCreateIDListWithFilters(a1, (__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))v12, (int)v7 + 1, v5);
  }
  v9 = v13;
LABEL_7:
  if ( v12 )
  {
    if ( (_DWORD)v11 )
    {
      v14 = v12;
      do
      {
        SafeRelease<IShellItemArray>(v14++);
        --v11;
      }
      while ( v11 );
    }
    CoTaskMemFree(v12);
  }
  return (unsigned int)v9;
}
