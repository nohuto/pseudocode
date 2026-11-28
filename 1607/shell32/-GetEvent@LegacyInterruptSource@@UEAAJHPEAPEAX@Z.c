/*
 * XREFs of ?GetEvent@LegacyInterruptSource@@UEAAJHPEAPEAX@Z @ 0x1802EA8B0
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemFromIDList @ 0x1800FD460 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1802EC298 (-_SetAttempt@LegacyInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 */

__int64 __fastcall LegacyInterruptSource::GetEvent(LegacyInterruptSource *this, int a2, void **a3)
{
  unsigned int v5; // edi
  void *v6; // rax
  void **v7; // rsi
  char *v8; // rcx
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147467259;
  if ( *((_DWORD *)this + 17) )
  {
    v6 = (void *)*((_QWORD *)this + 9);
    if ( v6 )
    {
      *a3 = v6;
      return 0;
    }
  }
  if ( !*((_DWORD *)this + 16) && *((_DWORD *)this + 10) )
  {
    if ( *((_QWORD *)this + 7) == -1LL && !*((_DWORD *)this + 4) && !a2 )
    {
      v7 = (void **)((char *)this + 32);
      if ( *((_QWORD *)this + 4)
        || SHCreateItemFromIDList(*((LPCITEMIDLIST *)this + 3), &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, v7) >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, __int64, LPVOID *))(*(_QWORD *)*v7 + 40LL))(*v7, 2147844096LL, &pv) < 0 )
        {
          LegacyInterruptSource::_SetAttempt(this, 1LL);
        }
        else
        {
          (*(void (__fastcall **)(LegacyInterruptSource *, LPVOID))(*(_QWORD *)this + 128LL))(this, pv);
          CoTaskMemFree(pv);
        }
      }
    }
    v8 = (char *)*((_QWORD *)this + 7);
    if ( (unsigned __int64)(v8 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    {
      *a3 = v8;
      return 0;
    }
  }
  return v5;
}
