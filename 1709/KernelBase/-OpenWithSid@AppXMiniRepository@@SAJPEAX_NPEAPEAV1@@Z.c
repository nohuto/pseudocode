/*
 * XREFs of ?OpenWithSid@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF94
 * Callers:
 *     ?Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z @ 0x18004CF04 (-Open@AppXMiniRepository@@SAJPEAX_NPEAPEAV1@@Z.c)
 * Callees:
 *     RegCloseKey @ 0x180040530 (RegCloseKey.c)
 *     ?ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z @ 0x18004DDDC (-ConvertSidToString@SidHelper@Common@@SAJQEAXPEAVStringBuffer@2@@Z.c)
 *     ?AppendChar@StringBuilder@Common@@QEAAJG@Z @ 0x18004E748 (-AppendChar@StringBuilder@Common@@QEAAJG@Z.c)
 *     ?InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z @ 0x18004E818 (-InsertChars@StringBuilder@Common@@QEAAJKPEBGK@Z.c)
 *     ?SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z @ 0x18004EA28 (-SetValueFromString@StringBuffer@Common@@QEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180053560 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800535D0 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Free@GlobalHeap@Common@@SAXPEAX@Z @ 0x1800558C4 (-Free@GlobalHeap@Common@@SAXPEAX@Z.c)
 *     ?Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z @ 0x180055B44 (-Alloc@GlobalHeap@Common@@SAJ_KPEAPEAX@Z.c)
 *     ?OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z @ 0x1800D43F0 (-OpenIfExists@RegistryKey@Common@@QEAAJQEAUHKEY__@@PEBGK@Z.c)
 *     ?CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z @ 0x1800D4964 (-CreateRepositoryKey@AppXMiniRepository@@CAJPEAXPEBUCOMMON_STRING@Common@@PEAVRegistryKey@3@@Z.c)
 */

__int64 __fastcall AppXMiniRepository::OpenWithSid(void *a1, unsigned __int8 a2, struct AppXMiniRepository **a3)
{
  PVOID v3; // rdi
  int appended; // eax
  unsigned int v8; // ebx
  int v9; // eax
  HKEY v10; // rdx
  unsigned int v11; // r9d
  _QWORD *v12; // rdx
  struct Common::COMMON_STRING *v13; // rcx
  __int128 v14; // xmm0
  HKEY v15; // rcx
  __int64 v17; // rdx
  int RepositoryKey; // eax
  __int64 v19; // rdx
  void *v20; // [rsp+20h] [rbp-50h] BYREF
  __int64 v21; // [rsp+28h] [rbp-48h] BYREF
  PVOID v22; // [rsp+30h] [rbp-40h]
  int v23; // [rsp+38h] [rbp-38h]
  void **v24; // [rsp+40h] [rbp-30h] BYREF
  struct Common::COMMON_STRING *v25; // [rsp+48h] [rbp-28h]
  __int64 *v26; // [rsp+50h] [rbp-20h]
  unsigned int v27[2]; // [rsp+58h] [rbp-18h] BYREF
  PVOID P; // [rsp+60h] [rbp-10h]
  int v29; // [rsp+68h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]
  HKEY v31; // [rsp+A8h] [rbp+38h] BYREF

  v3 = 0LL;
  v29 = 0;
  v23 = 0;
  *(_QWORD *)v27 = 0LL;
  P = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  appended = Common::SidHelper::ConvertSidToString(a1, (struct Common::StringBuffer *)&v21);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 109LL;
LABEL_21:
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v17,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)appended,
      (int)v20);
    goto LABEL_12;
  }
  v25 = (struct Common::COMMON_STRING *)&v21;
  v24 = &Common::StringBufferBuilder::`vftable';
  v26 = &v21;
  appended = Common::StringBuilder::AppendChar((Common::StringBuilder *)&v24, 0x5Cu);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 111LL;
    goto LABEL_21;
  }
  v9 = Common::StringBuffer::SetValueFromString(
         (Common::StringBuffer *)v27,
         L"Software\\Classes\\Local Settings\\Software\\Microsoft\\Windows\\CurrentVersion\\AppModel\\Repository\\Packages");
  v8 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)0x70,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)v9,
      (int)v20);
    v3 = P;
    goto LABEL_12;
  }
  v3 = P;
  appended = Common::StringBuilder::InsertChars(
               (Common::StringBuilder *)&v24,
               *(_DWORD *)v25,
               (const unsigned __int16 *)P,
               v27[0]);
  v8 = appended;
  if ( appended < 0 )
  {
    v17 = 113LL;
    goto LABEL_21;
  }
  v31 = 0LL;
  if ( a2 )
  {
    RepositoryKey = Common::RegistryKey::OpenIfExists(
                      (Common::RegistryKey *)&v31,
                      v10,
                      *((const unsigned __int16 **)v25 + 1),
                      v11);
    v8 = RepositoryKey;
    if ( RepositoryKey >= 0 )
    {
      if ( (((unsigned __int64)v31 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
        goto LABEL_6;
      RepositoryKey = AppXMiniRepository::CreateRepositoryKey(a1, v25, (struct Common::RegistryKey *)&v31);
      v8 = RepositoryKey;
      if ( RepositoryKey >= 0 )
        goto LABEL_6;
      v19 = 124LL;
    }
    else
    {
      v19 = 121LL;
    }
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      (void *)v19,
      (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
      (const char *)(unsigned int)RepositoryKey,
      (int)v20);
    goto LABEL_29;
  }
LABEL_6:
  v20 = 0LL;
  Common::GlobalHeap::Alloc(0x28uLL, &v20);
  v12 = v20;
  if ( v20 )
  {
    v13 = v25;
    *(_QWORD *)v20 = v31;
    v12[1] = a1;
    v14 = *(_OWORD *)v13;
    *((_DWORD *)v12 + 8) = a2;
    *((_OWORD *)v12 + 1) = v14;
  }
  if ( v12 )
  {
    v15 = 0LL;
    *a3 = (struct AppXMiniRepository *)v12;
    v22 = 0LL;
    LODWORD(v21) = 0;
    v23 = 0;
    v8 = 0;
    v31 = 0LL;
    goto LABEL_10;
  }
  v8 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x81,
    (unsigned int)"onecore\\base\\appmodel\\appxminirepository\\lib\\appxminirepository.cpp",
    (const char *)0x8007000ELL,
    (int)v20);
LABEL_29:
  v15 = v31;
LABEL_10:
  if ( (unsigned __int64)v15 - 1 <= 0xFFFFFFFFFFFFFFFDuLL )
    RegCloseKey(v15);
LABEL_12:
  if ( v22 )
    Common::GlobalHeap::Free(v22);
  if ( v3 )
    Common::GlobalHeap::Free(v3);
  return v8;
}
