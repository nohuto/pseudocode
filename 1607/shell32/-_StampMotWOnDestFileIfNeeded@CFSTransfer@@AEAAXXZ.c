/*
 * XREFs of ?_StampMotWOnDestFileIfNeeded@CFSTransfer@@AEAAXXZ @ 0x18045A84C
 * Callers:
 *     ?_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z @ 0x18045987C (-_PerformCopyFileWithRetry@CFSTransfer@@AEAAJK@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     ?_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z @ 0x18045A654 (-_ShouldAddMotWTag@CFSTransfer@@AEAA_NK@Z.c)
 */

void __fastcall CFSTransfer::_StampMotWOnDestFileIfNeeded(CFSTransfer *this, struct IUnknown *a2)
{
  const unsigned __int16 *v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rdx
  int v6; // eax
  unsigned int v7; // ecx
  BOOL FileTime; // edi
  int v9; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v10; // [rsp+24h] [rbp-24h] BYREF
  _FILETIME LastWriteTime; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_BYTE *)this + 137) )
  {
    v3 = (const unsigned __int16 *)*((_QWORD *)this + 27);
    v10 = -1;
    if ( (int)SHMapUrlToZone(v3, a2, 1u, &v10) >= 0 )
    {
      if ( CFSTransfer::_ShouldAddMotWTag(this, v10) )
      {
        v4 = *((_QWORD *)this + 19);
        v5 = *((_QWORD *)this + 34);
        v9 = -1;
        if ( (*(int (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, v5, 2LL) < 0 )
        {
          v7 = v9;
        }
        else
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, int *))(**((_QWORD **)this + 20) + 24LL))(*((_QWORD *)this + 20), &v9);
          v7 = v9;
          if ( v6 < 0 )
            v7 = -1;
          v9 = v7;
        }
        if ( (v7 == -1 || v7 < v10)
          && (*(int (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 20) + 32LL))(*((_QWORD *)this + 20), v10) >= 0 )
        {
          FileTime = GetFileTime(*((HANDLE *)this + 14), 0LL, 0LL, &LastWriteTime);
          if ( (*(int (__fastcall **)(_QWORD, _QWORD, __int64))(**((_QWORD **)this + 19) + 48LL))(
                 *((_QWORD *)this + 19),
                 *((_QWORD *)this + 34),
                 1LL) >= 0 )
          {
            if ( FileTime )
              SetFileTime(*((HANDLE *)this + 14), 0LL, 0LL, &LastWriteTime);
          }
        }
      }
    }
  }
}
