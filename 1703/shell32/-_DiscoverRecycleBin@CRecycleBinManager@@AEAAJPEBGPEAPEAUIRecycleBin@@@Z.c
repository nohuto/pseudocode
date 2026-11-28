/*
 * XREFs of ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180054750
 * Callers:
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800556A0 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800557E0 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18032CD70 (-GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x18032CEA0 (-GetRecycleBin@CRecycleBinManager@@UEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 *     ?PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z @ 0x18032D200 (-PurgeItems@CRecycleBinManager@@UEAAJPEBGPEAUIFileOperation@@@Z.c)
 *     ?RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z @ 0x18032D440 (-RestoreItem@CRecycleBinManager@@UEAAJPEAUIShellItem@@PEAUIFileOperation@@@Z.c)
 * Callees:
 *     ?GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x1800511D0 (-GetRecreatableRecycleBinLocation@@YAJPEBGHPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800549EC (-_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z.c)
 *     ?_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z @ 0x180054AD4 (-_CacheRecentQueryDetails@CRecycleBinManager@@AEAAJPEBG0W4tagRECYCLEBIN_TYPE@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054B78 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z @ 0x180055B30 (-GetTypeID@CRecycleBinBase@@UEAAJPEAW4tagRECYCLEBIN_TYPE@@PEAPEAG@Z.c)
 *     ?StringCchCopyNW@@YAJPEAG_KPEBG1@Z @ 0x1800A6BCC (-StringCchCopyNW@@YAJPEAG_KPEBG1@Z.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

int __fastcall CRecycleBinManager::_DiscoverRecycleBin(
        CRecycleBinManager *this,
        WCHAR *lpString1,
        struct IRecycleBin **a3)
{
  struct IRecycleBin **v3; // r13
  WCHAR *v4; // r12
  int v6; // edi
  PWSTR v7; // rax
  __int64 v8; // rbx
  WCHAR *v9; // rax
  int v10; // r8d
  WCHAR v11; // cx
  int v12; // ebp
  struct IRecycleBin *v13; // rbx
  const WCHAR *v14; // r14
  INT_PTR i; // rdi
  _DWORD *v16; // rax
  int v17; // ecx
  int result; // eax
  CRecycleBinBase *Ptr; // rax
  struct IRecycleBin *v20; // rsi
  CRecycleBinBase *v21; // rcx
  __int64 (__fastcall *v22)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **); // rax
  int v23; // eax
  unsigned int v24; // edi
  int v25; // ebx
  __int64 *v26; // r9
  LPCWSTR pszStr2; // [rsp+30h] [rbp-268h] BYREF
  unsigned int v30; // [rsp+38h] [rbp-260h] BYREF
  WCHAR pszPath[264]; // [rsp+40h] [rbp-258h] BYREF

  v3 = a3;
  v4 = lpString1;
  if ( !lpString1 || !*lpString1 )
    return -2147024809;
  v6 = -2147467259;
  v7 = StrStrIW(lpString1, L"\\$RECYCLE.BIN\\");
  v8 = 260LL;
  if ( !v7
    || (v6 = StringCchCopyNW(pszPath, 0x104uLL, v4, v7 - v4 + 1), v6 < 0)
    || (result = CRecycleBinManager::_FindRecycleBinByLocation(this, pszPath, v3, v26), v6 = result, result < 0) )
  {
    if ( *((_QWORD *)this + 6) )
    {
      v9 = pszPath;
      v10 = 0;
      while ( v8 != -2147483386 )
      {
        v11 = *(WCHAR *)((char *)v9 + (char *)v4 - (char *)pszPath);
        if ( !v11 )
          break;
        *v9++ = v11;
        if ( !--v8 )
        {
          --v9;
          v10 = -2147024774;
          break;
        }
      }
      *v9 = 0;
      if ( v10 >= 0 )
      {
        PathRemoveFileSpecW(pszPath);
        if ( !StrCmpCW(pszPath, *((LPCWSTR *)this + 6)) )
        {
          v12 = *((_DWORD *)this + 14);
          v13 = 0LL;
          v14 = (const WCHAR *)*((_QWORD *)this + 5);
          for ( i = 0LL; ; ++i )
          {
            v16 = (_DWORD *)*((_QWORD *)this + 8);
            v17 = v16 ? *v16 : 0;
            if ( i >= v17 || v13 )
              break;
            Ptr = (CRecycleBinBase *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
            v20 = Ptr;
            if ( Ptr )
            {
              v21 = Ptr;
              v22 = *(__int64 (__fastcall **)(CRecycleBinBase *__hidden, enum tagRECYCLEBIN_TYPE *, unsigned __int16 **))(*(_QWORD *)Ptr + 144LL);
              v23 = v22 == CRecycleBinBase::GetTypeID
                  ? CRecycleBinBase::GetTypeID(v21, (enum tagRECYCLEBIN_TYPE *)&v30, (unsigned __int16 **)&pszStr2)
                  : v22(v21, (enum tagRECYCLEBIN_TYPE *)&v30, (unsigned __int16 **)&pszStr2);
              if ( v23 >= 0 )
              {
                if ( v12 == v30 && !StrCmpCW(v14, pszStr2) )
                  v13 = v20;
                CoTaskMemFree((LPVOID)pszStr2);
              }
            }
          }
          v3 = a3;
          v4 = lpString1;
          if ( !a3 )
          {
LABEL_19:
            if ( v13 )
              return 0;
            goto LABEL_33;
          }
          *a3 = v13;
          if ( v13 )
          {
            (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v13 + 8LL))(v13);
            goto LABEL_19;
          }
        }
      }
    }
    else if ( v6 >= 0 )
    {
      return v6;
    }
LABEL_33:
    result = GetRecreatableRecycleBinLocation(v4, 0, (enum tagRECYCLEBIN_TYPE *)&v30, (unsigned __int16 **)&pszStr2);
    if ( result >= 0 )
    {
      v24 = v30;
      v25 = CRecycleBinManager::_AddRecycleBin(this, v30, pszStr2, v3);
      if ( v25 >= 0 )
        CRecycleBinManager::_CacheRecentQueryDetails(this, v4, pszStr2, v24);
      CoTaskMemFree((LPVOID)pszStr2);
      return v25;
    }
  }
  return result;
}
