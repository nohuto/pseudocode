/*
 * XREFs of ?GetFileData@CRecycleBinManager@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x18032CD70
 * Callers:
 *     <none>
 * Callees:
 *     ?_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z @ 0x180054750 (-_DiscoverRecycleBin@CRecycleBinManager@@AEAAJPEBGPEAPEAUIRecycleBin@@@Z.c)
 *     memset_0 @ 0x180112296 (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CRecycleBinManager::GetFileData(
        CRecycleBinManager *this,
        WCHAR *lpString1,
        struct tagDELETEDITEM *a3)
{
  int v6; // edi
  struct IRecycleBin *v7; // rbx
  struct IRecycleBin *v9; // [rsp+40h] [rbp+18h] BYREF

  v6 = -2147024809;
  if ( a3 )
  {
    memset_0(a3, 0, 0x20uLL);
    v6 = CRecycleBinManager::_DiscoverRecycleBin(this, lpString1, &v9);
    if ( v6 >= 0 )
    {
      v7 = v9;
      v6 = (*(__int64 (__fastcall **)(struct IRecycleBin *, WCHAR *, struct tagDELETEDITEM *))(*(_QWORD *)v9 + 32LL))(
             v9,
             lpString1,
             a3);
      (*(void (__fastcall **)(struct IRecycleBin *))(*(_QWORD *)v7 + 16LL))(v7);
    }
  }
  return (unsigned int)v6;
}
