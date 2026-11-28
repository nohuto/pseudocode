/*
 * XREFs of ?_GetFileSystemFolderPath@CDefView@@AEAAHPEAGI@Z @ 0x1801CEDF4
 * Callers:
 *     ?IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z @ 0x18019535C (-IsSafeToDrop@CDefView@@AEAAHPEAUIDataObject@@H@Z.c)
 *     ?_GetNeededSecurityAction@CDefView@@AEAAKH@Z @ 0x1801CF818 (-_GetNeededSecurityAction@CDefView@@AEAAKH@Z.c)
 *     ?_ZoneCheck@CDefView@@AEAAJKK@Z @ 0x1801D5388 (-_ZoneCheck@CDefView@@AEAAJKK@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CDefView::_GetFileSystemFolderPath(CDefView *this, char *a2)
{
  unsigned int v3; // edi
  __int16 v4; // bx
  LPVOID pv; // [rsp+20h] [rbp-18h] BYREF

  v3 = 0;
  *(_WORD *)a2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, __int64, LPVOID *))(**((_QWORD **)this + 91) + 40LL))(
         *((_QWORD *)this + 91),
         2147844096LL,
         &pv) >= 0 )
  {
    StringCchCopyW(a2, 260LL, (char *)pv);
    v4 = *(_WORD *)a2;
    CoTaskMemFree(pv);
    LOBYTE(v3) = v4 != 0;
  }
  return v3;
}
