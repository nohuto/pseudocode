/*
 * XREFs of ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x180317830
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z @ 0x1800A52E8 (-_FindEntryByOffset@CTravelLog@@IEAAJPEAUIUnknown@@HPEAPEAVCTravelEntry@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _alloca_probe @ 0x1801123A0 (_alloca_probe.c)
 *     ?GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z @ 0x180317600 (-GetDisplayName@CTravelEntry@@QEAAJPEAGKK@Z.c)
 */

__int64 __fastcall CTravelLog::GetToolTipText(
        CTravelLog *this,
        struct IUnknown *a2,
        int a3,
        __int64 a4,
        LPWSTR lpBuffer,
        unsigned int cchBufferMax)
{
  unsigned int v6; // edi
  struct CTravelEntry *v9; // [rsp+20h] [rbp-1128h] BYREF
  WCHAR Buffer[80]; // [rsp+30h] [rbp-1118h] BYREF
  char v11[4176]; // [rsp+D0h] [rbp-1078h] BYREF

  v6 = 0;
  *lpBuffer = 0;
  if ( (int)CTravelLog::_FindEntryByOffset(this, a2, a3, &v9) < 0 )
  {
    LoadStringW(g_hinst, (a3 >> 31) + 49859, lpBuffer, cchBufferMax);
  }
  else
  {
    CTravelEntry::GetDisplayName(v9, v11, 0x824u);
    if ( LoadStringW(g_hinst, (a3 >> 31) + 49857, Buffer, 80) )
      return (unsigned int)StringCchPrintfW(lpBuffer, cchBufferMax, Buffer, v11);
    else
      return (unsigned int)-2147418113;
  }
  return v6;
}
