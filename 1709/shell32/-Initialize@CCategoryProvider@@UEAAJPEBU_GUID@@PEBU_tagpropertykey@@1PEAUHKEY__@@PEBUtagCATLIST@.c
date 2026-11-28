/*
 * XREFs of ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180194CA0
 * Callers:
 *     CCategoryProvider_CreateWithParams @ 0x18020BF24 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800336C0 (SHGetIDListFromObject.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x180194DB8 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 */

HRESULT __fastcall CCategoryProvider::Initialize(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        HKEY a5,
        const struct tagCATLIST *a6,
        IUnknown *punk)
{
  HRESULT result; // eax
  HDSA v12; // rax
  int i; // edi
  const struct _tagpropertykey *v14; // r8
  __int64 v15; // rcx

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 2);
  if ( result >= 0 )
  {
    if ( !a6 || CCategoryProvider::_BuildCategoryList((CCategoryProvider *)((char *)this - 8), a5, a6) )
    {
      if ( a2 )
        *(struct _GUID *)((char *)this + 40) = *a2;
      if ( a3 )
      {
        *(GUID *)((char *)this + 56) = a3->fmtid;
        *((_DWORD *)this + 18) = a3->pid;
      }
      if ( a4 )
      {
        v12 = g_pfn_DSA_Create(20, 3);
        *((_QWORD *)this + 10) = v12;
        if ( v12 )
        {
          for ( i = 0; ; ++i )
          {
            v14 = &a4[i];
            v15 = *(_QWORD *)&v14->fmtid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
            if ( *(_QWORD *)&v14->fmtid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
              v15 = *(_QWORD *)v14->fmtid.Data4 - *(_QWORD *)GUID_NULL.Data4;
            if ( !v15 )
              break;
            DSA_InsertItem(*((HDSA *)this + 10), 0x7FFFFFFF, v14);
          }
        }
      }
      return ((__int64 (__fastcall *)(IUnknown *, GUID *, char *))punk->lpVtbl->QueryInterface)(
               punk,
               &GUID_93f2f68c_1d1b_11d3_a30e_00c04f79abd1,
               (char *)this + 24);
    }
    else
    {
      return -2147024882;
    }
  }
  return result;
}
