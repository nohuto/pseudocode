/*
 * XREFs of ?GetStoreVersion@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAAKXZ @ 0x180086710
 * Callers:
 *     ?DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18008684C (-DoesTargetProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEA.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18007D7B0 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ??$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z @ 0x180086ED4 (--$TryGetDWORD@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@QEBAJPEBG_NAEAK@Z.c)
 *     ??$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z @ 0x180088494 (--$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::GetStoreVersion(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  unsigned int v4; // edi
  HRESULT v5; // eax
  bool v6; // r8
  int v7; // ebx
  unsigned int v9; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *valueName; // [rsp+50h] [rbp+8h] BYREF
  Windows::Internal::AssignedAccess::RegistryKey v12; // [rsp+58h] [rbp+10h] BYREF

  valueName = this;
  v4 = 0;
  v12.m_key.m_ptr = 0LL;
  v5 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
         (HKEY__ *)0xFFFFFFFF80000002LL,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration",
         a3,
         a4,
         &v12);
  v7 = v5;
  if ( v5 == -2147024894 )
    goto LABEL_4;
  if ( v5 < 0 )
  {
    v9 = 241;
  }
  else
  {
    v5 = Windows::Internal::AssignedAccess::RegistryKey::TryGetDWORD<unsigned short const *>(
           &v12,
           L"Version",
           v6,
           (unsigned int *)&valueName);
    v7 = v5;
    if ( v5 == -2147024894 )
    {
LABEL_4:
      Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v12);
      return v4;
    }
    if ( v5 >= 0 )
    {
      v4 = (unsigned int)valueName;
      if ( v12.m_key.m_ptr )
        RegCloseKey(v12.m_key.m_ptr);
      v7 = 0;
      goto LABEL_11;
    }
    v9 = 246;
  }
  wil::details::in1diag3::Return_Hr_NoOriginate(
    retaddr,
    v9,
    "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
    v5);
  Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v12);
LABEL_11:
  if ( v7 < 0 )
    return 0;
  return v4;
}
