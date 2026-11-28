/*
 * XREFs of ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D4964
 * Callers:
 *     ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF94 (-OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     ?Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z @ 0x180009258 (-Create@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGKKQEAU_SECURITY_ATTRIBUTES@@PEAK@Z.c)
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x18004D978 (-Open@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?SetValue@StringBuffer@Common@@QEAAJPEBGK@Z @ 0x18004EA94 (-SetValue@StringBuffer@Common@@QEAAJPEBGK@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053600 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z @ 0x1800D6070 (-IsRegistryKeyOwnedBySystem@AppXMiniRepository@@CAJPEAUHKEY__@@@Z.c)
 *     ?UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z @ 0x1800D67B8 (-UpdateRegistryKeyAcls@AppXMiniRepository@@CAJPEAX00AEAVRegistryKey@Common@@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::CreateRepositoryKey(void *a1, const struct Common::COMMON_STRING *a2, HKEY *a3)
{
  unsigned __int16 *v3; // rdi
  bool v7; // sf
  signed int v8; // r8d
  const unsigned __int16 *v9; // rdx
  __int64 v10; // rax
  const unsigned __int16 *v11; // rcx
  unsigned int v12; // ebx
  int v14; // eax
  LSTATUS v15; // eax
  int updated; // eax
  void *v17; // rdx
  void *v18; // r8
  __int64 v19; // rdx
  HKEY v20; // rbx
  HKEY v21; // rcx
  __int64 v22; // [rsp+40h] [rbp-20h] BYREF
  PCWSTR SourceString; // [rsp+48h] [rbp-18h]
  int v24; // [rsp+50h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  HKEY v26; // [rsp+98h] [rbp+38h] BYREF
  HKEY hKey; // [rsp+A8h] [rbp+48h] BYREF

  v3 = 0LL;
  v24 = 0;
  v26 = 0LL;
  hKey = 0LL;
  v7 = *(_DWORD *)a2 - 1 < 0;
  v8 = *(_DWORD *)a2 - 1;
  v22 = 0LL;
  SourceString = 0LL;
  if ( v7 )
    goto LABEL_5;
  v9 = (const unsigned __int16 *)*((_QWORD *)a2 + 1);
  v10 = v8;
  v11 = &v9[v8];
  while ( *v11 != 92 )
  {
    --v8;
    --v11;
    if ( --v10 < 0 )
      goto LABEL_5;
  }
  if ( !v8 )
  {
LABEL_5:
    v12 = -2147024809;
    goto LABEL_6;
  }
  v14 = Common::StringBuffer::SetValue((Common::StringBuffer *)&v22, v9, v8);
  v12 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x154,
      (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v14);
    v3 = (unsigned __int16 *)SourceString;
    goto LABEL_6;
  }
  v3 = (unsigned __int16 *)SourceString;
  v15 = Common::RegistryKey::Open(&v26, HKEY_USERS, SourceString, 0xF003Fu);
  v12 = v15;
  if ( v15 == -2147024894 )
  {
    updated = Common::RegistryKey::Create(&v26, HKEY_USERS, v3);
    v12 = updated;
    if ( updated < 0 )
    {
      v19 = 345LL;
LABEL_26:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v19,
        (__int64)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
        (const char *)(unsigned int)updated);
      goto LABEL_6;
    }
    updated = AppXMiniRepository::UpdateRegistryKeyAcls(a1, v17, v18, (struct Common::RegistryKey *)&v26);
    v12 = updated;
    if ( updated < 0 )
    {
      v19 = 346LL;
      goto LABEL_26;
    }
  }
  else
  {
    if ( v15 < 0 )
      goto LABEL_6;
    updated = AppXMiniRepository::IsRegistryKeyOwnedBySystem(v26);
    v12 = updated;
    if ( updated < 0 )
    {
      v19 = 350LL;
      goto LABEL_26;
    }
  }
  updated = Common::RegistryKey::Create(&hKey, HKEY_USERS, *((const unsigned __int16 **)a2 + 1));
  v12 = updated;
  if ( updated < 0 )
  {
    v19 = 360LL;
    goto LABEL_26;
  }
  v20 = hKey;
  hKey = 0LL;
  v21 = *a3;
  if ( *a3 != v20 )
  {
    if ( (unsigned __int64)v21 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
      RegCloseKey(v21);
    *a3 = v20;
  }
  v12 = 0;
LABEL_6:
  if ( (unsigned __int64)hKey - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(hKey);
  if ( (unsigned __int64)v26 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v26);
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v12;
}
