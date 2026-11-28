/*
 * XREFs of ?_FindRecycleBinByLocation@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@PEA_J@Z @ 0x1800AE414
 * Callers:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE740 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800AE8CC (-_AddRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ @ 0x1800AEF3C (-_EnsureKnownFolderRBs@CRecycleBinManager@@AEAAJXZ.c)
 * Callees:
 *     DPA_GetPtr @ 0x180073010 (DPA_GetPtr.c)
 *     PathComparePaths @ 0x1800AC920 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::_FindRecycleBinByLocation(
        CRecycleBinManager *this,
        const unsigned __int16 *a2,
        struct IRecycleBin **a3,
        __int64 *a4)
{
  unsigned int v4; // ebx
  struct IRecycleBin *v6; // rdi
  INT_PTR i; // rsi
  _DWORD *v10; // rax
  int v11; // eax
  struct IRecycleBin *Ptr; // rax
  struct IRecycleBin *v13; // r14
  WCHAR String1[264]; // [rsp+20h] [rbp-258h] BYREF

  v4 = 0;
  v6 = 0LL;
  for ( i = 0LL; ; ++i )
  {
    v10 = (_DWORD *)*((_QWORD *)this + 8);
    v11 = v10 ? *v10 : 0;
    if ( i >= v11 )
      break;
    Ptr = (struct IRecycleBin *)g_pfn_DPA_GetPtr(*((HDPA *)this + 8), i);
    v13 = Ptr;
    if ( Ptr
      && (*(int (__fastcall **)(struct IRecycleBin *, WCHAR *, __int64))(*(_QWORD *)Ptr + 160LL))(Ptr, String1, 260LL) >= 0
      && (PathComparePaths(a2, String1) & 2) != 0 )
    {
      v6 = v13;
      break;
    }
  }
  if ( a3 )
  {
    *a3 = v6;
    if ( !v6 )
      return (unsigned int)-2147467259;
    (*(void (__fastcall **)(struct IRecycleBin *, const unsigned __int16 *, struct IRecycleBin **, __int64 *))(*(_QWORD *)v6 + 8LL))(
      v6,
      a2,
      a3,
      a4);
  }
  if ( !v6 )
    return (unsigned int)-2147467259;
  return v4;
}
