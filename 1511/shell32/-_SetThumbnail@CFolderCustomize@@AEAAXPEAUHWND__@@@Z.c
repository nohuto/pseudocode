/*
 * XREFs of ?_SetThumbnail@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x180285E88
 * Callers:
 *     ?_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z @ 0x1802858B0 (-_InitDialog@CFolderCustomize@@AEAAXPEAUHWND__@@@Z.c)
 * Callees:
 *     GetFolderString @ 0x180057FD8 (GetFolderString.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z @ 0x1802854D8 (-_GetDesktopIni@CFolderCustomize@@AEAAJPEAPEAUICachedPrivateProfile@@@Z.c)
 */

void __fastcall CFolderCustomize::_SetThumbnail(CFolderCustomize *this, HWND a2)
{
  unsigned __int16 *v2; // r14
  IPropertyBag *v4; // rcx
  struct ICachedPrivateProfile *v5; // [rsp+30h] [rbp-18h] BYREF

  v2 = (unsigned __int16 *)((char *)this + 64);
  v4 = (IPropertyBag *)*((_QWORD *)this + 4);
  *v2 = 0;
  if ( PSPropertyBag_ReadStr(v4, L"Logo", v2, 260) < 0 && (int)CFolderCustomize::_GetDesktopIni(this, &v5) >= 0 )
  {
    GetFolderString((__int64)v5, (__int64)L".ShellClassInfo", (__int64)L"Logo", v2, 260);
    (*(void (__fastcall **)(struct ICachedPrivateProfile *))(*(_QWORD *)v5 + 16LL))(v5);
  }
  *((_DWORD *)this + 10) = *v2;
}
