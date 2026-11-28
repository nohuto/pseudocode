/*
 * XREFs of ?_FindRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE2EC
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE8CC (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800AF8F0 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBin(__int64 a1, int a2, const WCHAR *a3, CRecycleBinBase **a4)
{
  unsigned int v4; // ebx
  CRecycleBinBase *v6; // rdi
  INT_PTR i; // rbp
  _DWORD *v11; // rax
  int v12; // eax
  CRecycleBinBase *Ptr; // rax
  CRecycleBinBase *v15; // rsi
  __int64 (__fastcall *v16)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rax
  int v17; // eax
  LPCWSTR pszStr2; // [rsp+20h] [rbp-58h] BYREF
  int v19; // [rsp+28h] [rbp-50h] BYREF

  v4 = 0;
  v6 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v11 = *(_DWORD **)(a1 + 64);
    v12 = v11 ? *v11 : 0;
    if ( i >= v12 || v6 )
      break;
    Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(*(HDPA *)(a1 + 64), i);
    v15 = Ptr;
    if ( Ptr )
    {
      v16 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)Ptr + 144LL);
      v17 = v16 == CRecycleBinBase::GetTypeID
          ? CRecycleBinBase::GetTypeID(v15, (enum tagRECYCLEBIN_TYPE *)&v19, (unsigned __int16 **)&pszStr2)
          : v16(v15, (enum tagRECYCLEBIN_TYPE *)&v19, (unsigned __int16 **)&pszStr2);
      if ( v17 >= 0 )
      {
        if ( a2 == v19 && !StrCmpCW(a3, pszStr2) )
          v6 = v15;
        CoTaskMemFree((LPVOID)pszStr2);
      }
    }
  }
  if ( a4 )
  {
    *a4 = v6;
    if ( !v6 )
      return (unsigned int)-2147467259;
    (*(void (__fastcall **)(CRecycleBinBase *))(*(_QWORD *)v6 + 8LL))(v6);
  }
  if ( !v6 )
    return (unsigned int)-2147467259;
  return v4;
}
