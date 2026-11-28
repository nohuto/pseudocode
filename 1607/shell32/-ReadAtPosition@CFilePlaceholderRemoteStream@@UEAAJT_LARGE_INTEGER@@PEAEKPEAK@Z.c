/*
 * XREFs of ?ReadAtPosition@CFilePlaceholderRemoteStream@@UEAAJT_LARGE_INTEGER@@PEAEKPEAK@Z @ 0x1804A2550
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ @ 0x18002EDD0 (-InternalRelease@-$ComPtr@UIVisualElementEnumerator@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFilePlaceholderRemoteStream::ReadAtPosition(
        CFilePlaceholderRemoteStream *this,
        union _LARGE_INTEGER a2,
        unsigned __int8 *a3,
        unsigned int a4,
        unsigned int *a5)
{
  int v9; // edi
  __int64 v11; // [rsp+30h] [rbp-48h] BYREF
  __int64 v12; // [rsp+38h] [rbp-40h] BYREF

  if ( a5 )
    *a5 = 0;
  v11 = 0LL;
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
  v9 = (*(__int64 (__fastcall **)(char *, __int64 *))(*((_QWORD *)this - 1) + 104LL))((char *)this - 8, &v11);
  if ( v9 >= 0 )
  {
    v9 = (*(__int64 (__fastcall **)(__int64, union _LARGE_INTEGER, _QWORD, __int64 *))(*(_QWORD *)v11 + 40LL))(
           v11,
           a2,
           0LL,
           &v12);
    if ( v9 >= 0 )
    {
      if ( a2.QuadPart == v12 )
        v9 = (*(__int64 (__fastcall **)(__int64, unsigned __int8 *, _QWORD, unsigned int *))(*(_QWORD *)v11 + 24LL))(
               v11,
               a3,
               a4,
               a5);
      else
        v9 = -2147024809;
    }
  }
  Microsoft::WRL::ComPtr<IVisualElementEnumerator>::InternalRelease(&v11);
  return (unsigned int)v9;
}
