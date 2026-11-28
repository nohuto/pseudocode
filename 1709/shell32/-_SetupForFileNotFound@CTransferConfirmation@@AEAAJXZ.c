/*
 * XREFs of ?_SetupForFileNotFound@CTransferConfirmation@@AEAAJXZ @ 0x180371274
 * Callers:
 *     ?_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z @ 0x180183618 (-_OnInitDialog@CTransferConfirmation@@AEAA_JPEAUHWND__@@_K_J@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009D730 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CTransferConfirmation::_SetupForFileNotFound(CTransferConfirmation *this)
{
  __int64 v2; // rbx
  int v3; // esi
  LPVOID *v4; // rbx
  LPVOID v5; // rsi
  __int64 v7; // [rsp+20h] [rbp-28h] BYREF
  LPVOID pv; // [rsp+28h] [rbp-20h] BYREF

  if ( *((_DWORD *)this + 96) )
  {
    v2 = *((_QWORD *)this + 36);
    pv = 0LL;
    CoTaskMemFree(0LL);
    v3 = (*(__int64 (__fastcall **)(__int64, const PROPERTYKEY *, LPVOID *))(*(_QWORD *)v2 + 136LL))(
           v2,
           &PKEY_ItemFolderPathDisplay,
           &pv);
    if ( v3 < 0 )
    {
      v3 = (*(__int64 (__fastcall **)(_QWORD, __int64 *))(**((_QWORD **)this + 36) + 32LL))(*((_QWORD *)this + 36), &v7);
      if ( v3 >= 0 )
      {
        CoTaskMemFree(pv);
        v3 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *))(*(_QWORD *)v7 + 40LL))(v7, 2147794944LL, &pv);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
    }
    v4 = (LPVOID *)((char *)this + 248);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 248);
    if ( v3 >= 0 )
    {
      v5 = pv;
      pv = 0LL;
      if ( *v4 )
        CoTaskMemFree(*v4);
      *v4 = v5;
      *((_QWORD *)this + 33) = -1LL;
      *((_QWORD *)this + 32) = -1LL;
      *((_QWORD *)this + 11) = v5;
    }
    CoTaskMemFree(pv);
  }
  return 0LL;
}
