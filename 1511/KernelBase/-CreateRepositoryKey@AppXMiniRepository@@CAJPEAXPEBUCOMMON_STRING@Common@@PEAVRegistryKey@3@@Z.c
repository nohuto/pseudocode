/*
 * XREFs of ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC54C
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18003698C (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180020C00 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800233AC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800374D4 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180037558 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800BC4D4 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD0E4 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800BD420 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::CreateRepositoryKey(void *a1, const struct Common::COMMON_STRING *a2, HKEY *a3)
{
  unsigned int v3; // ebx
  bool v6; // sf
  signed int v7; // r8d
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rax
  const unsigned __int16 *v11; // rcx
  int IsRegistryKeyOwnedBySystem; // eax
  HKEY v14; // rdx
  void *v15; // rdx
  void *v16; // r8
  HKEY v17; // rdx
  HKEY v18; // rdi
  HKEY v19; // rcx
  int v20; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-18h]
  int v22; // [rsp+50h] [rbp-10h]
  HKEY phkResult; // [rsp+88h] [rbp+28h] BYREF
  HKEY hKey; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0;
  v6 = *(_DWORD *)a2 - 1 < 0;
  v7 = *(_DWORD *)a2 - 1;
  SourceString = 0LL;
  v20 = 0;
  v22 = 0;
  phkResult = 0LL;
  hKey = 0LL;
  if ( v6 )
    goto LABEL_5;
  v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
  v10 = v7;
  v11 = &v9[v7];
  while ( *v11 != 92 )
  {
    --v7;
    --v11;
    if ( --v10 < 0 )
      goto LABEL_5;
  }
  if ( !v7 )
  {
LABEL_5:
    IsRegistryKeyOwnedBySystem = -2147024809;
    goto LABEL_6;
  }
  IsRegistryKeyOwnedBySystem = Common::StringBuffer::SetValue((Common::StringBuffer *)&v20, v9, v7);
  if ( IsRegistryKeyOwnedBySystem < 0 )
    goto LABEL_6;
  IsRegistryKeyOwnedBySystem = Common::RegistryKey::Open(&phkResult, HKEY_USERS, SourceString, 0xF003Fu);
  if ( IsRegistryKeyOwnedBySystem != -2147024894 )
  {
    if ( IsRegistryKeyOwnedBySystem >= 0 )
    {
      IsRegistryKeyOwnedBySystem = AppXMiniRepository::IsRegistryKeyOwnedBySystem(phkResult);
      goto LABEL_17;
    }
LABEL_6:
    v3 = IsRegistryKeyOwnedBySystem;
    goto LABEL_7;
  }
  IsRegistryKeyOwnedBySystem = Common::RegistryKey::Create(&phkResult, v14, SourceString);
  if ( IsRegistryKeyOwnedBySystem < 0 )
    goto LABEL_6;
  IsRegistryKeyOwnedBySystem = AppXMiniRepository::UpdateRegistryKeyAcls(
                                 a1,
                                 v15,
                                 v16,
                                 (struct Common::RegistryKey *)&phkResult);
LABEL_17:
  if ( IsRegistryKeyOwnedBySystem < 0 )
    goto LABEL_6;
  IsRegistryKeyOwnedBySystem = Common::RegistryKey::Create(&hKey, v17, *((const unsigned __int16 **)a2 + 1));
  if ( IsRegistryKeyOwnedBySystem < 0 )
    goto LABEL_6;
  v18 = hKey;
  v19 = *a3;
  hKey = 0LL;
  if ( v19 != v18 )
  {
    if ( (unsigned __int64)v19 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v19);
    *a3 = v18;
  }
LABEL_7:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(phkResult);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v20);
  return v3;
}
