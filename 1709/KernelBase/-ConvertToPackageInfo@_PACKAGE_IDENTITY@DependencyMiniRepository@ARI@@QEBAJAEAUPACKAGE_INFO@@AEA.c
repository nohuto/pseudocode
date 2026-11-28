/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800524E0
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800522F0 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800526F4 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180052724 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005274C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005276C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v7; // rbp
  PWSTR v9; // rbx
  __int64 v10; // rax
  bool v11; // zf
  char *v12; // rbx
  const unsigned __int16 *PublisherId; // rax
  size_t v14; // r8
  __int64 v15; // rax
  char *v16; // rbx
  const unsigned __int16 *Publisher; // rax
  size_t v18; // r8
  __int64 v19; // rax
  const unsigned __int16 *FullName; // rax
  unsigned int v21; // r9d
  __int64 v22; // rcx
  PWSTR v23; // rbx
  PWSTR name; // rdx
  PWSTR v25; // rcx
  PWSTR v26; // rcx
  _WORD *v27; // rbx
  __int64 v28; // rcx
  const unsigned __int16 *ResourceId; // rax
  size_t v31; // r8
  __int64 v32; // rcx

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
  a2->flags = *((_DWORD *)this + 1) & 0x7003F;
  a2->packageId.reserved = 0;
  a2->packageId.processorArchitecture = *((_DWORD *)this + 4);
  a2->packageId.version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return 2147958101LL;
  v9 = *a4;
  a2->packageId.name = *a4;
  memcpy_0(
    v9,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v10 = *((unsigned __int16 *)this + 10);
  v11 = *((_WORD *)this + 11) == 28;
  *a3 = v7 - v10;
  *a4 = (PWSTR)((char *)v9 + v10);
  if ( !v11 )
    return 2147958101LL;
  a2->packageId.publisherId = (PWSTR)((char *)v9 + v10);
  v12 = (char *)v9 + v10;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(v12, PublisherId, v14);
  v15 = *((unsigned __int16 *)this + 11);
  *a3 -= v15;
  *a4 = (PWSTR)&v12[v15];
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->packageId.publisher = (PWSTR)&v12[v15];
  v16 = &v12[v15];
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v16, Publisher, v18);
  v19 = *((unsigned int *)this + 6);
  *a3 -= v19;
  *a4 = (PWSTR)&v16[v19];
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = (PWSTR)&v16[v19];
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v31);
    v32 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v32);
    *a3 -= v32;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = *a4;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(this);
    memcpy_0(*a4, FullName, v21);
    v22 = *((unsigned __int16 *)this + 15);
    *a4 = (PWSTR)((char *)*a4 + v22);
    *a3 -= v22;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  v23 = *a4;
  name = a2->packageId.name;
  v25 = *a4;
  a2->packageFamilyName = *a4;
  memcpy_0(v25, name, *((unsigned __int16 *)this + 10) - 2LL);
  v26 = (PWSTR)((char *)v23 + *((unsigned __int16 *)this + 10) - 2);
  *v26 = 95;
  v27 = v26 + 1;
  memcpy_0(v26 + 1, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v28 = *((unsigned __int16 *)this + 11);
  *a4 = (_WORD *)((char *)v27 + v28);
  *a3 -= v28 + *((unsigned __int16 *)this + 10);
  return 0LL;
}
