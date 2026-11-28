/*
 * XREFs of ?_InsertCreateLibraryItem@CIncludeInLibrary@@AEAAJXZ @ 0x1804D6F9C
 * Callers:
 *     ?Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z @ 0x1804D64C0 (-Show@CIncludeInLibrary@@UEAAJPEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     Shell_GetCachedImageIndexW @ 0x1800EE250 (Shell_GetCachedImageIndexW.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

__int64 __fastcall CIncludeInLibrary::_InsertCreateLibraryItem(CIncludeInLibrary *this)
{
  int CachedImageIndexW; // eax
  __int64 v3; // rdi
  BOOL SecuritySet; // [rsp+20h] [rbp-288h] BYREF
  _BYTE v6[20]; // [rsp+24h] [rbp-284h] BYREF
  WCHAR *v7; // [rsp+38h] [rbp-270h]
  int v8; // [rsp+44h] [rbp-264h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-228h] BYREF

  LoadStringW(g_hinst, 0x8714u, Buffer, 260);
  memset_0(v6, 0, 0x54uLL);
  SecuritySet = 3;
  CachedImageIndexW = Shell_GetCachedImageIndexW(L"imageres.dll", -1001, 0);
  v3 = *((_QWORD *)this + 8);
  v8 = CachedImageIndexW;
  v7 = Buffer;
  return (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, BOOL *))(*(_QWORD *)v3 + 32LL))(
           v3,
           2LL,
           0LL,
           &SecuritySet);
}
