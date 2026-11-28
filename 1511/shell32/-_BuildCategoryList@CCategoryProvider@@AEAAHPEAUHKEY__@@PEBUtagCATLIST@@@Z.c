/*
 * XREFs of ?_BuildCategoryList@CCategoryProvider@@AEAAHPEAUHKEY__@@PEBUtagCATLIST@@@Z @ 0x18025BB64
 * Callers:
 *     ?Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@@PEAUIShellFolder@@@Z @ 0x180259920 (-Initialize@CCategoryProvider@@UEAAJPEBU_GUID@@PEBU_tagpropertykey@@1PEAUHKEY__@@PEBUtagCATLIST@.c)
 * Callees:
 *     SHCLSIDFromString @ 0x180099320 (SHCLSIDFromString.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

HDSA __fastcall CCategoryProvider::_BuildCategoryList(CCategoryProvider *this, HKEY a2, const struct tagCATLIST *a3)
{
  HDSA result; // rax
  __int64 *i; // rbx
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  DWORD v11; // ebx
  struct _DSA *v13; // rcx
  DWORD cchName; // [rsp+40h] [rbp-79h] BYREF
  _OWORD pitem[2]; // [rsp+48h] [rbp-71h] BYREF
  int v16; // [rsp+68h] [rbp-51h]
  CLSID pclsid; // [rsp+78h] [rbp-41h] BYREF
  WCHAR Name[40]; // [rsp+90h] [rbp-29h] BYREF

  result = g_pfn_DSA_Create(48, 3);
  *((_QWORD *)this + 5) = result;
  if ( result )
  {
    for ( i = (__int64 *)((char *)a3 + 8); ; i += 2 )
    {
      v8 = (_QWORD *)*(i - 1);
      v9 = *v8 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *v8 == *(_QWORD *)&GUID_NULL.Data1 )
        v9 = v8[1] - *(_QWORD *)GUID_NULL.Data4;
      if ( !v9 )
        break;
      memset_0(pitem, 0, 0x30uLL);
      v10 = *i;
      pitem[0] = *(_OWORD *)v8;
      if ( v10 )
      {
        pitem[1] = *(_OWORD *)v10;
        v16 = *(_DWORD *)(v10 + 16);
      }
      DSA_InsertItem(*((HDSA *)this + 5), 0x7FFFFFFF, pitem);
    }
    v11 = 0;
    cchName = 39;
    if ( a2 )
    {
      while ( !RegEnumKeyExW(a2, v11++, Name, &cchName, 0LL, 0LL, 0LL, 0LL) )
      {
        cchName = 39;
        if ( SHCLSIDFromString(Name, &pclsid) >= 0 )
        {
          memset_0(pitem, 0, 0x30uLL);
          v13 = (struct _DSA *)*((_QWORD *)this + 5);
          pitem[0] = pclsid;
          DSA_InsertItem(v13, 0x7FFFFFFF, pitem);
        }
      }
    }
    return (HDSA)1;
  }
  return result;
}
