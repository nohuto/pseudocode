/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x18015BDF8
 * Callers:
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x18015C7C0 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x180257288 (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x18028E084 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, char *a2)
{
  unsigned int v3; // ebx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147844096LL,
         &pv) >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)pv);
    LOBYTE(v3) = *(_WORD *)a2 != 0;
    CoTaskMemFree(pv);
  }
  return v3;
}
