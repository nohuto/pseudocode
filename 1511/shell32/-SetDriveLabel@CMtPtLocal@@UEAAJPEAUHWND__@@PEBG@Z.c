/*
 * XREFs of ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x18037BC70
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800F4100 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     SHChangeNotify @ 0x1801081C0 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     SHRegSetStringW @ 0x180562720 (SHRegSetStringW.c)
 */

__int64 __fastcall CMtPtLocal::SetDriveLabel(CMtPtLocal *this, HWND a2, const unsigned __int16 *a3)
{
  unsigned __int16 v6; // ax
  int v7; // ebx
  _WORD v9[264]; // [rsp+20h] [rbp-458h] BYREF
  unsigned __int16 v10[264]; // [rsp+230h] [rbp-248h] BYREF

  if ( !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this)
    && (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 488LL))(this)
    || !(*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 624LL))(this)
    || (*(unsigned int (__fastcall **)(CMtPtLocal *, _WORD *, __int64))(*(_QWORD *)this + 584LL))(this, v9, 260LL)
    && v9[0] )
  {
    return (unsigned int)(*(__int64 (__fastcall **)(CMtPtLocal *, HWND, const unsigned __int16 *))(*(_QWORD *)this
                                                                                                 + 128LL))(
                           this,
                           a2,
                           a3);
  }
  else
  {
    v6 = (unsigned __int16)CharUpperW((LPWSTR)*((unsigned __int16 *)this + 26));
    v7 = StringCchPrintfW(
           v10,
           260LL,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\DriveIcons\\%c\\DefaultLabel",
           v6);
    if ( v7 >= 0 )
    {
      v7 = SHRegSetStringW(-2147483647LL, v10, 0LL, a3);
      if ( v7 >= 0 )
        SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
    }
  }
  return (unsigned int)v7;
}
