/*
 * XREFs of ?Init@CEnumHandlers@@QEAAHPEBG@Z @ 0x180240D7C
 * Callers:
 *     SHAssocEnumHandlers @ 0x180244FF0 (SHAssocEnumHandlers.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x18006C310 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     DPA_Create @ 0x1800A9750 (DPA_Create.c)
 *     ?DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z @ 0x1800C0A28 (-DestroyMem@CTContainer_PolicyLocalMem@@SAHPEAX@Z.c)
 *     ?Init@CMRUEnumHandlers@@QEAAHPEBG@Z @ 0x1800C5028 (-Init@CMRUEnumHandlers@@QEAAHPEBG@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     ?Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z @ 0x180240BE0 (-Init@CDefaultProgramsMatches@@QEAAJPEAUHKEY__@@PEBG@Z.c)
 *     ?_AddProgidForExt@@YAXPEBG@Z @ 0x1802436F0 (-_AddProgidForExt@@YAXPEBG@Z.c)
 */

__int64 __fastcall CEnumHandlers::Init(CEnumHandlers *this, const unsigned __int16 *a2)
{
  unsigned int v3; // esi
  HDPA v5; // rax
  PWSTR v6; // rax
  void *v7; // rcx
  PWSTR v8; // rbx
  __int64 v9; // rax
  PWSTR ppszType; // [rsp+30h] [rbp-D0h] BYREF
  PERCEIVEDFLAG pflag; // [rsp+38h] [rbp-C8h] BYREF
  PERCEIVED ptype; // [rsp+3Ch] [rbp-C4h] BYREF
  WCHAR SubKey[264]; // [rsp+40h] [rbp-C0h] BYREF

  v3 = 0;
  v5 = g_pfn_DPA_Create(4);
  *((_QWORD *)this + 100) = v5;
  if ( v5 )
  {
    v6 = StrDupW(a2);
    v7 = (void *)*((_QWORD *)this + 2);
    v8 = v6;
    *((_QWORD *)this + 2) = 0LL;
    CTContainer_PolicyLocalMem::DestroyMem(v7);
    *((_QWORD *)this + 2) = v8;
    if ( v8 )
    {
      _AddProgidForExt(a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 24), HKEY_LOCAL_MACHINE, a2);
      CDefaultProgramsMatches::Init((CEnumHandlers *)((char *)this + 88), HKEY_CURRENT_USER, a2);
      *((_DWORD *)this + 41) = 2;
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithProgids", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 19);
      *((_DWORD *)this + 45) = 2;
      LODWORD(v9) = SHGetShellKeyEx((LPCWSTR)0x6001);
      *((_QWORD *)this + 21) = v9;
      *((_DWORD *)this + 180) = CMRUEnumHandlers::Init((CEnumHandlers *)((char *)this + 184), a2);
      StringCchPrintfW(SubKey, 260LL, L"%s\\OpenWithList", a2);
      RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 91);
      *((_DWORD *)this + 185) = 3;
      if ( AssocGetPerceivedType(a2, &ptype, &pflag, &ppszType) >= 0 )
      {
        StringCchPrintfW(SubKey, 260LL, L"SystemFileAssociations\\%s\\OpenWithList", ppszType);
        RegOpenKeyExW(HKEY_CLASSES_ROOT, SubKey, 0, 0x20019u, (PHKEY)this + 93);
        StringCchPrintfW(
          SubKey,
          260LL,
          L"%s\\%s\\%s",
          L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\FileExts",
          ppszType,
          L"OpenWithList");
        RegOpenKeyExW(HKEY_CURRENT_USER, SubKey, 0, 0x20019u, (PHKEY)this + 95);
        CoTaskMemFree(ppszType);
      }
      *((_DWORD *)this + 189) = 3;
      *((_DWORD *)this + 193) = 3;
      RegOpenKeyExW(HKEY_CLASSES_ROOT, L"Applications", 0, 0x20019u, (PHKEY)this + 97);
      *((_DWORD *)this + 197) = -1;
      return 1;
    }
  }
  return v3;
}
