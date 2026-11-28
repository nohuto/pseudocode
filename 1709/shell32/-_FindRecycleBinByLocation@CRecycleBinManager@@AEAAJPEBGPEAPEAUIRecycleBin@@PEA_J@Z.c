/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x18032B04C
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A7330 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800A755C (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800A7B18 (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x1800421E0 (PathComparePaths.c)
 *     DPA_GetPtr @ 0x180078D90 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        WCHAR *a2,
        struct IRecycleBin **a3,
        __int64 *a4)
{
  struct IRecycleBin *v4; // rbx
  INT_PTR i; // rdi
  _DWORD *v9; // rax
  struct IRecycleBin *Ptr; // rax
  struct IRecycleBin *v11; // rsi
  WCHAR String1[264]; // [rsp+20h] [rbp-248h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v9 = (_DWORD *)*((_QWORD *)this + 8);
    if ( v9 )
      LODWORD(v9) = *v9;
    if ( i >= (int)v9 )
      break;
    Ptr = (struct IRecycleBin *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
    v11 = Ptr;
    if ( Ptr
      && (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, String1, 260LL) >= 0
      && (PathComparePaths(a2, String1) & 2) != 0 )
    {
      v4 = v11;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v4;
    if ( v4 )
      (*(void (__fastcall **)(struct IRecycleBin *, WCHAR *, struct IRecycleBin **, __int64 *))(*(_QWORD *)v4 + 8LL))(
        v4,
        a2,
        a3,
        a4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
