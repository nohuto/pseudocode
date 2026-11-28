/*
 * XREFs of ?IsWuAccessAllowed@Environment@SystemSettings@@YAJPEA_N@Z @ 0x18054A0C0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall SystemSettings::Environment::IsWuAccessAllowed(SystemSettings::Environment *this, bool *a2)
{
  HMODULE LibraryW; // rax
  HMODULE v4; // rdi
  unsigned int (*ProcAddress)(void); // rax
  WCHAR LibFileName[8]; // [rsp+20h] [rbp-48h] BYREF
  wchar_t v8; // [rsp+34h] [rbp-34h]
  CHAR ProcName[24]; // [rsp+38h] [rbp-30h] BYREF

  wmemcpy(LibFileName, L"WuaExt.dll", 10);
  *(_BYTE *)this = 1;
  strcpy(ProcName, "IsWuAppDisabledByPolicy");
  v8 = aWuaextDll[10];
  LibraryW = LoadLibraryW(LibFileName);
  v4 = LibraryW;
  if ( LibraryW )
  {
    ProcAddress = (unsigned int (*)(void))GetProcAddress(LibraryW, ProcName);
    if ( ProcAddress && ProcAddress() )
      *(_BYTE *)this = 0;
    FreeLibrary(v4);
  }
  else
  {
    *(_BYTE *)this = 0;
  }
  return 0LL;
}
