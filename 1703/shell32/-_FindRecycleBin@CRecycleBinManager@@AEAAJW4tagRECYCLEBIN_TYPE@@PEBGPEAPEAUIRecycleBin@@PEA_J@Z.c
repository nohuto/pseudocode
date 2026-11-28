/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x180054638
 * Callers:
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054B78 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180055B30 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, CRecycleBinBase **a4)
{
  CRecycleBinBase *v4; // rbx
  INT_PTR i; // rsi
  _DWORD *v10; // rax
  CRecycleBinBase *Ptr; // rax
  CRecycleBinBase *v13; // rdi
  __int64 (__fastcall *v14)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rax
  int v15; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v17; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = *(_DWORD **)(a1 + 64);
    if ( v10 )
      LODWORD(v10) = *v10;
    if ( i >= (int)v10 || v4 )
      break;
    Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 64), i);
    v13 = Ptr;
    if ( Ptr )
    {
      v14 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)Ptr + 144LL);
      v15 = v14 == CRecycleBinBase::GetTypeID
          ? CRecycleBinBase::GetTypeID(v13, (enum tagRECYCLEBIN_TYPE *)&v17, (unsigned __int16 **)&pszStr2)
          : v14(v13, (enum tagRECYCLEBIN_TYPE *)&v17, (unsigned __int16 **)&pszStr2);
      if ( v15 >= 0 )
      {
        if ( a2 == v17 && !StrCmpCW(a3, pszStr2) )
          v4 = v13;
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
  }
  if ( a4 )
  {
    *a4 = v4;
    if ( v4 )
      (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
