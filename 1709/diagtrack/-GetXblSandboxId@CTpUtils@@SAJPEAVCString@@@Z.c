/*
 * XREFs of ?GetXblSandboxId@CTpUtils@@SAJPEAVCString@@@Z @ 0x18014B878
 * Callers:
 *     ?PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z @ 0x180147C74 (-PopulateControlSection@CTpRequestMessage@@QEAAJPEAVCTpArgumentSet@@@Z.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180003E80 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x1800058D0 (__security_check_cookie.c)
 *     memset @ 0x1800069D4 (memset.c)
 *     _guard_dispatch_icall_nop @ 0x180019D90 (_guard_dispatch_icall_nop.c)
 *     ?Copy@CString@@QEAAJPEBG@Z @ 0x1801466A0 (-Copy@CString@@QEAAJPEBG@Z.c)
 *     ?UnInitialize@CString@@QEAAXH@Z @ 0x18014696C (-UnInitialize@CString@@QEAAXH@Z.c)
 *     ?UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z @ 0x180149BDC (-UtilRegGetString@@YAJPEAUHKEY__@@PEBG11PEAVCString@@HH@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CTpUtils::GetXblSandboxId(struct CString *this)
{
  HMODULE v2; // rdi
  int String; // ebx
  HMODULE Library; // rax
  unsigned __int8 (*v5)(void); // rax
  HMODULE v6; // rax
  FARPROC ProcAddress; // rax
  unsigned __int16 *v9; // [rsp+48h] [rbp-49h] BYREF
  int v10; // [rsp+50h] [rbp-41h]
  int v11; // [rsp+54h] [rbp-3Dh]
  __int64 v12; // [rsp+58h] [rbp-39h]
  _BYTE v13[56]; // [rsp+68h] [rbp-29h] BYREF
  _BYTE v14[24]; // [rsp+A0h] [rbp+Fh] BYREF
  size_t v15[4]; // [rsp+B8h] [rbp+27h] BYREF

  v12 = -2LL;
  v2 = 0LL;
  v9 = 0LL;
  v11 = 0;
  v10 = 0;
  String = 0;
  Library = LoadLibraryExW(L"ext-ms-win-xblauth-console-l1.dll", 0LL, 0x800u);
  if ( Library && (v5 = (unsigned __int8 (*)(void))GetProcAddress(Library, "XblaIsConsole")) != 0LL && v5() )
  {
    v6 = LoadLibraryExW(L"XboxLiveTitleId.dll", 0LL, 0x800u);
    v2 = v6;
    if ( !v6 )
    {
      String = -2147467263;
      goto LABEL_14;
    }
    ProcAddress = GetProcAddress(v6, "GetSystemXboxLiveInfo");
    if ( ProcAddress )
    {
      if ( !((unsigned int (__fastcall *)(__int64, _BYTE *))ProcAddress)(1LL, v13) )
      {
        memset(v15, 0, sizeof(v15));
        StringCchPrintfW((unsigned __int16 *)v15, 16LL, L"%S", v14);
        CString::Copy((CString *)&v9, v15);
      }
    }
    else
    {
      String = -2147467263;
    }
  }
  else
  {
    String = UtilRegGetString(
               HKEY_LOCAL_MACHINE,
               (const WCHAR *)L"Software\\Microsoft\\XboxLive",
               L"Sandbox",
               (WCHAR *)L"RETAIL",
               (struct CString *)&v9,
               0,
               1);
    if ( String >= 0 )
      goto LABEL_14;
    CString::Copy((CString *)&v9, (size_t *)L"RETAIL");
    String = 0;
  }
  if ( v2 )
    FreeLibrary(v2);
LABEL_14:
  CString::Copy(this, (size_t *)v9);
  CString::UnInitialize((void **)&v9, 1);
  return (unsigned int)String;
}
