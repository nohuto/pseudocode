/*
 * XREFs of ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180259920
 * Callers:
 *     CCategoryProvider_CreateWithParams @ 0x18025CA64 (CCategoryProvider_CreateWithParams.c)
 * Callees:
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHGetIDListFromObject @ 0x180106740 (SHGetIDListFromObject.c)
 *     ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18025BB64 (-_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z.c)
 */

HRESULT __fastcall CCategoryProvider::Initialize(
        CCategoryProvider *this,
        const struct _GUID *a2,
        const struct _tagpropertykey *a3,
        const struct _tagpropertykey *a4,
        HKEY a5,
        const struct tagCATLIST *pInvokeSetting,
        IUnknown *punk)
{
  HRESULT result; // eax
  HDSA v12; // rax
  int i; // edi
  const struct _tagpropertykey *v14; // r8
  __int64 v15; // rax

  result = SHGetIDListFromObject(punk, (LPITEMIDLIST *)this + 2);
  if ( result >= 0 )
  {
    if ( !pInvokeSetting
      || CCategoryProvider::_BuildCategoryList((CCategoryProvider *)((char *)this - 8), a5, pInvokeSetting) )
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
