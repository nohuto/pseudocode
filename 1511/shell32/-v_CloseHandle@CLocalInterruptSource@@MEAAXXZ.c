/*
 * XREFs of ?v_CloseHandle@CLocalInterruptSource@@MEAAXXZ @ 0x1800FE600
 * Callers:
 *     ??_GCLocalInterruptSource@@MEAAPEAXI@Z @ 0x1800FE7E0 (--_GCLocalInterruptSource@@MEAAPEAXI@Z.c)
 *     ?_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z @ 0x1801048D8 (-_ResetSource@CFSInterruptSource@@IEAAXW4ATTEMPT@1@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall CLocalInterruptSource::v_CloseHandle(CLocalInterruptSource *this)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  DWORD NumberOfBytesTransferred; // [rsp+20h] [rbp-18h] BYREF

  v2 = (void *)*((_QWORD *)this + 20);
  if ( v2 != (void *)-1LL && *((_QWORD *)this + 281) != -1LL )
  {
    CancelIoEx(v2, (LPOVERLAPPED)((char *)this + 2224));
    if ( *((_DWORD *)this + 566) )
    {
      GetOverlappedResult(*((HANDLE *)this + 20), (LPOVERLAPPED)((char *)this + 2224), &NumberOfBytesTransferred, 1);
      *((_DWORD *)this + 566) = 0;
    }
    *((_QWORD *)this + 281) = -1LL;
  }
  v3 = (void *)*((_QWORD *)this + 7);
  if ( v3 != (void *)-1LL )
  {
    CloseHandle(v3);
    *((_QWORD *)this + 7) = -1LL;
  }
  v4 = (void *)*((_QWORD *)this + 20);
  if ( v4 != (void *)-1LL )
  {
    CloseHandle(v4);
    *((_QWORD *)this + 20) = -1LL;
  }
}
