/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180034454
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800348F0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18003464C (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180034680 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800346AC (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800346D4 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v7; // rbp
  PWSTR v9; // rax
  char *v10; // rdx
  __int64 v11; // rax
  bool v12; // zf
  WCHAR *v13; // rcx
  const unsigned __int16 *PublisherId; // rax
  size_t v15; // r8
  __int64 v16; // rax
  const unsigned __int16 *Publisher; // rax
  size_t v18; // r8
  __int64 v19; // rax
  const unsigned __int16 *ResourceId; // rax
  size_t v21; // r8
  __int64 v22; // rax
  const unsigned __int16 *FullName; // rax
  unsigned int v24; // r9d
  __int64 v25; // rax
  PWSTR name; // rdx
  PWSTR v27; // rcx
  PWSTR v28; // rax
  __int64 v29; // rcx
  int v30; // eax

  v7 = *a3;
  if ( *((unsigned __int16 *)this + 11)
     + *((unsigned __int16 *)this + 10)
     + (unsigned __int64)(*((_DWORD *)this + 6)
                        + *((unsigned __int16 *)this + 15)
                        + *((unsigned __int16 *)this + 11)
                        + *((unsigned __int16 *)this + 10)
                        + (unsigned int)*((unsigned __int16 *)this + 14)) > v7 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->flags = *((_DWORD *)this + 1) & 0x10037;
  a2->packageId.reserved = 0;
  a2->packageId.processorArchitecture = *((_DWORD *)this + 4);
  a2->packageId.version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return 2147958101LL;
  v9 = *a4;
  a2->packageId.name = *a4;
  v10 = 0LL;
  if ( *((_WORD *)this + 10) )
    v10 = (char *)this + 32;
  memcpy_0(v9, v10, *((unsigned __int16 *)this + 10));
  v11 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v11);
  v12 = *((_WORD *)this + 11) == 28;
  v13 = *a4;
  *a3 = v7 - v11;
  if ( !v12 )
    return 2147958101LL;
  a2->packageId.publisherId = v13;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(*a4, PublisherId, v15);
  v16 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)((char *)*a4 + v16);
  *a3 -= v16;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->packageId.publisher = *a4;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(*a4, Publisher, v18);
  v19 = *((unsigned int *)this + 6);
  *a4 = (PWSTR)((char *)*a4 + v19);
  *a3 -= v19;
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = *a4;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v21);
    v22 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v22);
    *a3 -= v22;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = *a4;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(this);
    memcpy_0(*a4, FullName, v24);
    v25 = *((unsigned __int16 *)this + 15);
    *a4 = (PWSTR)((char *)*a4 + v25);
    *a3 -= v25;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  v27 = *a4;
  a2->packageFamilyName = *a4;
  memcpy_0(v27, name, *((unsigned __int16 *)this + 10) - 2LL);
  *a4 = (PWSTR)((char *)*a4 + *((unsigned __int16 *)this + 10) - 2);
  v28 = (*a4)++;
  *v28 = 95;
  memcpy_0(*a4, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v29 = *((unsigned __int16 *)this + 11);
  v30 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v29);
  *a3 -= v29 + v30;
  return 0LL;
}
