/*
 * XREFs of ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802C0434
 * Callers:
 *     ?BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z @ 0x1802BE4B0 (-BindToStream@CLocalCopyHelper@@UEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAPEAUIStream@@@Z.c)
 *     ?_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgressSink@@@Z @ 0x1802C0354 (-_DownloadUsingStreams@CLocalCopyHelper@@IEAAJW4LCFLAGS@@PEAUIBindCtx@@PEAUIFileOperationProgres.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z @ 0x180092788 (--$SafeRelease@UIBindCtx@@@@YAXPEAPEAUIBindCtx@@@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 *     ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802C054C (-_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ @ 0x1802C0700 (-_InitCacheEntry@CLocalCopyHelper@@IEAAJXZ.c)
 */

__int64 __fastcall CLocalCopyHelper::_GetLocalStream(WCHAR *this, DWORD a2, struct IStream **a3, struct _FILETIME *a4)
{
  HRESULT inited; // ebx
  LPBC ppbc; // [rsp+30h] [rbp-28h] BYREF
  _DWORD v11[4]; // [rsp+38h] [rbp-20h] BYREF

  *a3 = 0LL;
  inited = CLocalCopyHelper::_InitCacheEntry((CLocalCopyHelper *)this);
  if ( inited >= 0 )
  {
    if ( *((_BYTE *)this + 98) )
    {
      ppbc = 0LL;
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
      ppbc = 0LL;
      inited = CreateBindCtx(0, &ppbc);
      if ( inited >= 0 )
      {
        v11[1] = 0;
        v11[3] = 0;
        v11[0] = 16;
        v11[2] = a2;
        inited = ((__int64 (__fastcall *)(LPBC, _DWORD *))ppbc->lpVtbl->SetBindOptions)(ppbc, v11);
        if ( inited < 0 )
          SafeRelease<IBindCtx>((CThreadBindCtx **)&ppbc);
      }
      if ( inited >= 0 )
        inited = (*(__int64 (__fastcall **)(_QWORD, LPBC, const GUID *, GUID *, struct IStream **))(**((_QWORD **)this + 4)
                                                                                                  + 24LL))(
                   *((_QWORD *)this + 4),
                   ppbc,
                   &BHID_Stream,
                   &GUID_0000000c_0000_0000_c000_000000000046,
                   a3);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&ppbc);
    }
    else
    {
      inited = SHCreateStreamOnFileW(this + 50, a2, a3);
    }
    if ( inited >= 0 )
      _GetMTime(*a3, a4);
  }
  return (unsigned int)inited;
}
