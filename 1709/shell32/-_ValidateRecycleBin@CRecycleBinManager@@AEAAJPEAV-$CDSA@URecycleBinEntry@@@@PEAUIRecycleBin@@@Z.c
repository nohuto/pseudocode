/*
 * XREFs of ?_ValidateRecycleBin@CRecycleBinManager@@AEAAJPEAV?$CDSA@URecycleBinEntry@@@@PEAUIRecycleBin@@@Z @ 0x1800A77D0
 * Callers:
 *     ?_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z @ 0x1800A78C8 (-_ValidateRegLastEnum@CRecycleBinManager@@AEAAJPEAUHKEY__@@PEAUIRecycleBin@@@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800A8C20 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_ValidateRecycleBin(__int64 a1, HDSA *a2, CRecycleBinBase *a3)
{
  HDSA v3; // rax
  int v5; // edi
  int v6; // ebx
  __int64 (__fastcall *v7)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rax
  int v8; // eax
  int v9; // edi
  struct _DSA *v10; // rcx
  int v11; // eax
  LPCWSTR *ItemPtr; // rcx
  LPCWSTR pszStr2; // [rsp+20h] [rbp-38h] BYREF
  int v15; // [rsp+28h] [rbp-30h] BYREF

  v3 = *a2;
  if ( *a2 )
    LODWORD(v3) = *(_DWORD *)v3;
  v5 = 0;
  if ( (int)v3 <= 0 )
    v5 = -2147467259;
  v6 = v5;
  if ( (int)v3 > 0 && a3 )
  {
    v7 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)a3 + 144LL);
    v8 = v7 == CRecycleBinBase::GetTypeID
       ? CRecycleBinBase::GetTypeID(a3, (enum tagRECYCLEBIN_TYPE *)&v15, (unsigned __int16 **)&pszStr2)
       : v7(a3, (enum tagRECYCLEBIN_TYPE *)&v15, (unsigned __int16 **)&pszStr2);
    if ( v8 >= 0 )
    {
      v6 = -2147467259;
      v9 = 0;
      do
      {
        v10 = *a2;
        if ( *a2 )
          v11 = *(_DWORD *)v10;
        else
          v11 = 0;
        if ( v9 >= v11 )
          break;
        ItemPtr = (LPCWSTR *)g_pfn_DSA_GetItemPtr(v10, v9);
        if ( ItemPtr && *(_DWORD *)ItemPtr == v15 && !StrCmpCW(ItemPtr[1], pszStr2) )
        {
          g_pfn_DSA_DeleteItem(*a2, v9);
          v6 = 0;
        }
        ++v9;
      }
      while ( v6 < 0 );
      CoTaskMemFree((LPVOID)pszStr2);
    }
  }
  return (unsigned int)v6;
}
