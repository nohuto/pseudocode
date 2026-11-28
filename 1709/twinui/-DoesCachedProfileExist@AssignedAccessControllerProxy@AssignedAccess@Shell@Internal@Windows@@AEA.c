/*
 * XREFs of ?DoesCachedProfileExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x18008690C
 * Callers:
 *     ?DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windows@@AEAA_NXZ @ 0x1800867BC (-DoesAssignedAccessConfigExist@AssignedAccessControllerProxy@AssignedAccess@Shell@Internal@Windo.c)
 * Callees:
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ @ 0x18007D7B0 (--1RegistryKey@AssignedAccess@Internal@Windows@@QEAA@XZ.c)
 *     ??$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z @ 0x180088494 (--$TryOpen@PEBG@RegistryKey@AssignedAccess@Internal@Windows@@SAJPEAUHKEY__@@PEBGKKAEAV0123@@Z.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy::DoesCachedProfileExist(
        Windows::Internal::Shell::AssignedAccess::AssignedAccessControllerProxy *this,
        __int64 a2,
        unsigned int a3,
        unsigned int a4)
{
  char v4; // si
  HRESULT v5; // eax
  int v6; // ebx
  char v7; // di
  void *retaddr; // [rsp+48h] [rbp+0h]
  Windows::Internal::AssignedAccess::RegistryKey v10; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0;
  v10.m_key.m_ptr = 0LL;
  v5 = Windows::Internal::AssignedAccess::RegistryKey::TryOpen<unsigned short const *>(
         (HKEY__ *)0xFFFFFFFF80000001LL,
         L"SOFTWARE\\Microsoft\\Windows\\AssignedAccessConfiguration\\Profiles\\CurrentProfile",
         a3,
         a4,
         &v10);
  v6 = v5;
  if ( v5 == -2147024894 )
  {
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v10);
    return 0;
  }
  v7 = 1;
  if ( v5 >= 0 )
  {
    v4 = 1;
    if ( v10.m_key.m_ptr )
      RegCloseKey(v10.m_key.m_ptr);
    v6 = 0;
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0xB5u,
      "shell\\twinui\\assignedaccessexperienceservice\\lib\\assignedaccesscontrollerproxy.cpp",
      v5);
    Windows::Internal::AssignedAccess::RegistryKey::~RegistryKey(&v10);
  }
  if ( v6 < 0 || !v4 )
    return 0;
  return v7;
}
