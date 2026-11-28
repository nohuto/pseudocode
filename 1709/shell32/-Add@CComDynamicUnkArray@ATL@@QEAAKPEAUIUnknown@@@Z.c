/*
 * XREFs of ?Add@CComDynamicUnkArray@ATL@@QEAAKPEAUIUnknown@@@Z @ 0x18043A744
 * Callers:
 *     ?Advise@?$IConnectionPointImpl@VCShellFolderViewOC@@$1?DIID_DShellFolderViewEvents@@3U_GUID@@BVCComDynamicUnkArray@ATL@@@ATL@@UEAAJPEAUIUnknown@@PEAK@Z @ 0x18043A890 (-Advise@-$IConnectionPointImpl@VCShellFolderViewOC@@$1-DIID_DShellFolderViewEvents@@3U_GUID@@BVC.c)
 * Callees:
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 *     ?end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ @ 0x18043F8F0 (-end@CComDynamicUnkArray@ATL@@QEAAPEAPEAUIUnknown@@XZ.c)
 */

__int64 __fastcall ATL::CComDynamicUnkArray::Add(ATL::CComDynamicUnkArray *this, struct IUnknown *a2)
{
  ATL::CComDynamicUnkArray *v3; // rbx
  __int64 result; // rax
  _QWORD *v5; // rax
  _QWORD *v6; // rdi
  struct IUnknown **v7; // rax
  char *v8; // r8
  int v9; // r9d
  int v10; // edi
  char *v11; // rax
  size_t v12; // r8

  v3 = this;
  if ( *((_DWORD *)this + 2) )
  {
    if ( *((_DWORD *)this + 2) != 1 )
      goto LABEL_7;
    v5 = malloc(0x20uLL);
    v6 = v5;
    if ( v5 )
    {
      memset_0(v5, 0, 0x20uLL);
      *v6 = *(_QWORD *)v3;
      *(_QWORD *)v3 = v6;
      *((_DWORD *)v3 + 2) = 4;
LABEL_7:
      while ( 1 )
      {
        v7 = ATL::CComDynamicUnkArray::end(v3);
        if ( v8 >= (char *)v7 )
          break;
        if ( !*(_QWORD *)v8 )
        {
          *(_QWORD *)v8 = a2;
          if ( *((int *)v3 + 2) >= 2 )
            v3 = *(ATL::CComDynamicUnkArray **)v3;
          return (unsigned int)((v8 - (char *)v3) >> 3) + 1;
        }
      }
      v10 = 2 * v9;
      v11 = (char *)realloc(*(void **)v3, 16LL * v9);
      if ( !v11 )
        return 0LL;
      v12 = 8LL * *((int *)v3 + 2);
      *(_QWORD *)v3 = v11;
      memset_0(&v11[v12], 0, v12);
      *(_QWORD *)(*(_QWORD *)v3 + 8LL * *((int *)v3 + 2)) = a2;
      result = (unsigned int)(*((_DWORD *)v3 + 2) + 1);
      *((_DWORD *)v3 + 2) = v10;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    *(_QWORD *)this = a2;
    result = 1LL;
    *((_DWORD *)this + 2) = 1;
  }
  return result;
}
