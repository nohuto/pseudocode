/*
 * XREFs of ?_CreateDirInJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@UtagSTATSTG@@PEAPEAU3@@Z @ 0x18022FCAC
 * Callers:
 *     ?_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorage@@PEBGI@Z @ 0x18022E258 (-_AddStorageToJolietImage@CCDBurn@@AEAAJPEAUIFileSystemImage@@PEAUIFsiDirectoryItem@@PEAUIStorag.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180019E50 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBGH@Z @ 0x18022A9B8 (-Append@CComBSTR@ATL@@QEAAJPEBGH@Z.c)
 */

__int64 __fastcall CCDBurn::_CreateDirInJolietImage(
        CCDBurn *this,
        struct IFileSystemImage *a2,
        struct IFsiDirectoryItem *a3,
        struct tagSTATSTG *a4,
        struct IFsiDirectoryItem **a5)
{
  int v8; // edi
  OLECHAR *v9; // rbx
  UINT v10; // eax
  OLECHAR *v11; // rbx
  UINT v12; // eax
  OLECHAR *v13; // rbx
  struct IFsiDirectoryItemVtbl *lpVtbl; // rax
  BSTR bstrString; // [rsp+20h] [rbp-30h] BYREF
  int v17; // [rsp+28h] [rbp-28h] BYREF
  void (__fastcall ***v18)(_QWORD, GUID *, struct IFsiDirectoryItem **); // [rsp+30h] [rbp-20h] BYREF
  struct IFsiDirectoryItem *v19; // [rsp+38h] [rbp-18h] BYREF

  bstrString = 0LL;
  *a5 = 0LL;
  v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, BSTR *))a3->lpVtbl->get_FullPath)(a3, &bstrString);
  if ( v8 >= 0 )
  {
    v9 = SysAllocString(L"\\");
    v10 = SysStringLen(v9);
    ATL::CComBSTR::Append((const void **)&bstrString, v9, v10);
    SysFreeString(v9);
    v11 = SysAllocString(a4->pwcsName);
    v12 = SysStringLen(v11);
    ATL::CComBSTR::Append((const void **)&bstrString, v11, v12);
    SysFreeString(v11);
    v8 = ((__int64 (__fastcall *)(struct IFileSystemImage *, BSTR, int *))a2->lpVtbl->Exists)(a2, bstrString, &v17);
    if ( v8 >= 0 )
    {
      if ( v17 == 2 )
      {
        v8 = -2147024844;
      }
      else
      {
        v13 = SysAllocString(a4->pwcsName);
        if ( v13 )
        {
          if ( !v17 )
            v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *))a3->lpVtbl->AddDirectory)(a3, v13);
          if ( v8 >= 0 )
          {
            lpVtbl = a3->lpVtbl;
            v18 = 0LL;
            v8 = ((__int64 (__fastcall *)(struct IFsiDirectoryItem *, OLECHAR *, _QWORD))lpVtbl->get_Item)(
                   a3,
                   v13,
                   &v18);
            if ( v8 >= 0 )
            {
              v19 = 0LL;
              if ( v18 && ((**v18)(v18, &GUID_2c941fdc_975b_59be_a960_9a2a262853a5, &v19), v19) )
              {
                *a5 = v19;
                v8 = 0;
              }
              else
              {
                v8 = -2147467262;
              }
            }
            ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v18);
          }
        }
        else
        {
          v8 = -2147024882;
        }
        SysFreeString(v13);
      }
    }
  }
  SysFreeString(bstrString);
  return (unsigned int)v8;
}
