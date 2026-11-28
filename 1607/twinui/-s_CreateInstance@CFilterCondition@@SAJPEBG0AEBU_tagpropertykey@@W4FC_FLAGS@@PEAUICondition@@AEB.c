/*
 * XREFs of ?s_CreateInstance@CFilterCondition@@SAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DE3A8
 * Callers:
 *     ?SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1802DD940 (-SHLoadFilterFromStream@@YAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterCondition@@@Z @ 0x180485FC8 (-GetViewFilterCondition@CViewFilterFactory@@QEAAJW4FILTER_CONDITION_FLAGS@@PEAPEAUIFilterConditi.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x18002CC14 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     DllAddRef @ 0x180164134 (DllAddRef.c)
 *     ?Release@CFilterCondition@@UEAAKXZ @ 0x1802DD180 (-Release@CFilterCondition@@UEAAKXZ.c)
 *     ?_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z @ 0x1802DE204 (-_Initialize@CFilterCondition@@AEAAJPEBG0AEBU_tagpropertykey@@W4FC_FLAGS@@PEAUICondition@@@Z.c)
 */

__int64 __fastcall CFilterCondition::s_CreateInstance(
        OLECHAR *a1,
        OLECHAR *a2,
        __int64 a3,
        int a4,
        __int64 (__fastcall ***a5)(_QWORD, GUID *, __int64),
        IID *riid,
        void **ppv)
{
  int v10; // edi
  _QWORD *v11; // rax
  __int64 v12; // r9
  void *v13; // rbx

  v10 = -2147024882;
  *ppv = 0LL;
  v11 = DirectUI::HAllocAndZero((DirectUI *)0x50);
  v13 = v11;
  if ( v11 )
  {
    *((_DWORD *)v11 + 4) = 1;
    *v11 = &CFilterCondition::`vftable'{for `IFilterCondition'};
    v11[1] = &CFilterCondition::`vftable'{for `IObjectCollection'};
    v11[9] = 0LL;
    DllAddRef();
  }
  else
  {
    v13 = 0LL;
  }
  if ( v13 )
  {
    if ( a1 && a5 )
      v10 = CFilterCondition::_Initialize((__int64)v13, a1, a2, v12, a4, a5);
    else
      v10 = 0;
    if ( v10 >= 0 )
      v10 = QISearch(v13, &`CFilterCondition::QueryInterface'::`2'::qit, riid, ppv);
    CFilterCondition::Release((CFilterCondition *)v13);
  }
  return (unsigned int)v10;
}
