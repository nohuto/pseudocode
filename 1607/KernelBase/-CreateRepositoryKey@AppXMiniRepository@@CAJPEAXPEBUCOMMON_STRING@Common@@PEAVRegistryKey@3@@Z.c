/*
 * XREFs of ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800BC994
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x180021984 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180002B08 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800211CC (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ??1StringBuffer@Common@@QEAA@XZ @ 0x1800225B0 (--1StringBuffer@Common@@QEAA@XZ.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x180022624 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     RegCloseKey @ 0x18002E190 (RegCloseKey.c)
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x1800BC91C (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800BD654 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800BDA20 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::CreateRepositoryKey(void *a1, const struct Common::COMMON_STRING *a2, HKEY *a3)
{
  unsigned int v3; // edi
  bool v6; // sf
  signed int v7; // r8d
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rax
  const unsigned __int16 *v11; // rcx
  int v12; // ebx
  int IsRegistryKeyOwnedBySystem; // eax
  __int64 v15; // rdx
  int v16; // eax
  HKEY v17; // rdx
  void *v18; // rdx
  void *v19; // r8
  HKEY v20; // rdx
  HKEY v21; // rbx
  HKEY v22; // rcx
  int v23; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-18h]
  int v25; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HKEY phkResult; // [rsp+98h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0;
  v6 = *(_DWORD *)a2 - 1 < 0;
  v7 = *(_DWORD *)a2 - 1;
  SourceString = 0LL;
  v23 = 0;
  v25 = 0;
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
    v12 = -2147024809;
    goto LABEL_6;
  }
  IsRegistryKeyOwnedBySystem = Common::StringBuffer::SetValue((Common::StringBuffer *)&v23, v9, v7);
  v12 = IsRegistryKeyOwnedBySystem;
  if ( IsRegistryKeyOwnedBySystem < 0 )
  {
    v15 = 227LL;
LABEL_25:
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v15,
      (__int64)"base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)IsRegistryKeyOwnedBySystem);
    goto LABEL_6;
  }
  v16 = Common::RegistryKey::Open(&phkResult, HKEY_USERS, SourceString);
  v12 = v16;
  if ( v16 != -2147024894 )
  {
    if ( v16 >= 0 )
    {
      IsRegistryKeyOwnedBySystem = AppXMiniRepository::IsRegistryKeyOwnedBySystem(phkResult);
      v12 = IsRegistryKeyOwnedBySystem;
      if ( IsRegistryKeyOwnedBySystem < 0 )
      {
        v15 = 237LL;
        goto LABEL_25;
      }
      goto LABEL_23;
    }
LABEL_6:
    v3 = v12;
    goto LABEL_7;
  }
  IsRegistryKeyOwnedBySystem = Common::RegistryKey::Create(&phkResult, v17, SourceString);
  v12 = IsRegistryKeyOwnedBySystem;
  if ( IsRegistryKeyOwnedBySystem < 0 )
  {
    v15 = 232LL;
    goto LABEL_25;
  }
  IsRegistryKeyOwnedBySystem = AppXMiniRepository::UpdateRegistryKeyAcls(
                                 a1,
                                 v18,
                                 v19,
                                 (struct Common::RegistryKey *)&phkResult);
  v12 = IsRegistryKeyOwnedBySystem;
  if ( IsRegistryKeyOwnedBySystem < 0 )
  {
    v15 = 233LL;
    goto LABEL_25;
  }
LABEL_23:
  IsRegistryKeyOwnedBySystem = Common::RegistryKey::Create(&hKey, v20, *((const unsigned __int16 **)a2 + 1));
  v12 = IsRegistryKeyOwnedBySystem;
  if ( IsRegistryKeyOwnedBySystem < 0 )
  {
    v15 = 247LL;
    goto LABEL_25;
  }
  v21 = hKey;
  v22 = *a3;
  hKey = 0LL;
  if ( v22 != v21 )
  {
    if ( (unsigned __int64)v22 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v22);
    *a3 = v21;
  }
LABEL_7:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)phkResult - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(phkResult);
  Common::StringBuffer::~StringBuffer((Common::StringBuffer *)&v23);
  return v3;
}
