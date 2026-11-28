/*
 * XREFs of GetFolderString @ 0x1801E97F8
 * Callers:
 *     GetFolderType @ 0x180181CC8 (GetFolderType.c)
 *     ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180237418 (-_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800567C0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall GetFolderString(__int64 a1, __int64 a2, __int64 a3, char *a4)
{
  unsigned int v5; // ebx
  LPVOID pv; // [rsp+40h] [rbp-28h] BYREF

  v5 = 0;
  if ( (*(int (__fastcall **)(__int64, __int64, __int64, _QWORD, int, LPVOID *))(*(_QWORD *)a1 + 48LL))(
         a1,
         a2,
         a3,
         0LL,
         2,
         &pv) >= 0 )
  {
    LOBYTE(v5) = (int)StringCchCopyW(a4, 260LL, (char *)pv) >= 0;
    CoTaskMemFree(pv);
  }
  return v5;
}
