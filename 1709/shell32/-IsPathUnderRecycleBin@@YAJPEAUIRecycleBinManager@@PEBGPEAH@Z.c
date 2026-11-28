/*
 * XREFs of ?IsPathUnderRecycleBin@@YAJPEAUIRecycleBinManager@@PEBGPEAH@Z @ 0x1800A92C4
 * Callers:
 *     ?PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z @ 0x1800A9EE0 (-PostDeleteItem@CHomeOperationSink@@UEAAJKPEAUIShellItem@@J0@Z.c)
 *     ?_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelper@Internal@Windows@@PEA_N@Z @ 0x1803CCA8C (-_IsAllowedRecycleBinOperation@CFSTransfer@@AEAAJW4SYNC_ROOT_OPERATION_FLAGS@FilePlaceholderHelp.c)
 * Callees:
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x1800A7F00 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ?Release@CRecycleBinManager@@UEAAKXZ @ 0x1800A80E0 (-Release@CRecycleBinManager@@UEAAKXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall IsPathUnderRecycleBin(struct IRecycleBinManager *this, WCHAR *a2, int *a3)
{
  unsigned int v3; // ebx
  struct IRecycleBinManager *v6; // r9
  HRESULT Instance; // eax
  __int64 (__fastcall *v8)(CRecycleBinManager *, WCHAR *, int *); // rax
  int IsRecycled; // eax
  __int64 (__fastcall *v10)(CRecycleBinManager *); // rax
  CRecycleBinManager *ppv; // [rsp+30h] [rbp-28h] BYREF

  *a3 = 0;
  v3 = 0;
  ppv = 0LL;
  v6 = this;
  if ( this
    || (Instance = SHCoCreateInstance(
                     0LL,
                     &CLSID_RecycleBinManager,
                     0LL,
                     &GUID_5869092d_8af9_4a6c_ae84_1f03be2246cc,
                     (void **)&ppv),
        v6 = ppv,
        v3 = Instance,
        Instance >= 0) )
  {
    v8 = *(__int64 (__fastcall **)(CRecycleBinManager *, WCHAR *, int *))(*(_QWORD *)v6 + 112LL);
    if ( v8 == CRecycleBinManager::IsRecycled )
      IsRecycled = CRecycleBinManager::IsRecycled(v6, a2, 0LL);
    else
      IsRecycled = v8(v6, a2, 0LL);
    v6 = ppv;
    *a3 = IsRecycled == 0;
  }
  if ( v6 )
  {
    ppv = 0LL;
    v10 = *(__int64 (__fastcall **)(CRecycleBinManager *))(*(_QWORD *)v6 + 16LL);
    if ( v10 == CRecycleBinManager::Release )
      CRecycleBinManager::Release(v6);
    else
      v10(v6);
  }
  return v3;
}
