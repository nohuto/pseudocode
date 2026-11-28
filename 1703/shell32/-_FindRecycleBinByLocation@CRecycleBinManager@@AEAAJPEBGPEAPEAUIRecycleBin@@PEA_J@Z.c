/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800549EC
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180054750 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x180054B78 (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x180054F3C (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     PathComparePaths @ 0x180050CE0 (PathComparePaths.c)
 *     DPA_GetPtr @ 0x1800A97B0 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct IRecycleBin **a3,
        __int64 *a4)
{
  struct IRecycleBin *v4; // rbx
  INT_PTR i; // rdi
  struct IRecycleBin *Ptr; // rax
  struct IRecycleBin *v10; // rsi
  _DWORD *v12; // rax
  WCHAR String1[264]; // [rsp+20h] [rbp-248h] BYREF

  v4 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v12 = (_DWORD *)*((_QWORD *)this + 8);
    if ( v12 )
      LODWORD(v12) = *v12;
    if ( i >= (int)v12 )
      break;
    Ptr = (struct IRecycleBin *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
    v10 = Ptr;
    if ( Ptr
      && (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, String1, 260LL) >= 0
      && (PathComparePaths(a2, String1) & 2) != 0 )
    {
      v4 = v10;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v4;
    if ( v4 )
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v4 + 8LL))(v4);
  }
  return v4 == 0LL ? 0x80004005 : 0;
}
