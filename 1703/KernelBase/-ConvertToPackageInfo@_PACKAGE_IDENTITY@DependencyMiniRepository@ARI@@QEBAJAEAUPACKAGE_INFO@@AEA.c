/*
 * XREFs of ?ConvertToPackageInfo@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x1800201FC
 * Callers:
 *     ?ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO@@AEAIAEAPEAE@Z @ 0x180020020 (-ConvertToPackageInfo@_DEPENDENCY_GRAPH_NODE@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_INFO.c)
 * Callees:
 *     ?GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800203F4 (-GetFullName@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180020424 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002044C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002046C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageInfo(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_INFO *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  unsigned __int64 v7; // rbp
  __int64 v9; // rax
  bool v10; // zf
  WCHAR *v11; // rcx
  const unsigned __int16 *PublisherId; // rax
  size_t v13; // r8
  __int64 v14; // rax
  const unsigned __int16 *Publisher; // rax
  size_t v16; // r8
  __int64 v17; // rax
  const unsigned __int16 *FullName; // rax
  unsigned int v19; // r9d
  __int64 v20; // rax
  PWSTR name; // rdx
  PWSTR v22; // rcx
  PWSTR v23; // rax
  __int64 v24; // rcx
  int v25; // eax
  const unsigned __int16 *ResourceId; // rax
  size_t v28; // r8
  __int64 v29; // rax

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
  a2->packageId.name = *a4;
  memcpy_0(
    *a4,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v9 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v9);
  v10 = *((_WORD *)this + 11) == 28;
  v11 = *a4;
  *a3 = v7 - v9;
  if ( !v10 )
    return 2147958101LL;
  a2->packageId.publisherId = v11;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(*a4, PublisherId, v13);
  v14 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)((char *)*a4 + v14);
  *a3 -= v14;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->packageId.publisher = *a4;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(*a4, Publisher, v16);
  v17 = *((unsigned int *)this + 6);
  *a4 = (PWSTR)((char *)*a4 + v17);
  *a3 -= v17;
  if ( *((_WORD *)this + 14) )
  {
    a2->packageId.resourceId = *a4;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v28);
    v29 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v29);
    *a3 -= v29;
  }
  else
  {
    a2->packageId.resourceId = 0LL;
  }
  if ( *((_WORD *)this + 15) )
  {
    a2->packageFullName = *a4;
    FullName = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetFullName(this);
    memcpy_0(*a4, FullName, v19);
    v20 = *((unsigned __int16 *)this + 15);
    *a4 = (PWSTR)((char *)*a4 + v20);
    *a3 -= v20;
  }
  else
  {
    a2->packageFullName = 0LL;
  }
  name = a2->packageId.name;
  v22 = *a4;
  a2->packageFamilyName = *a4;
  memcpy_0(v22, name, *((unsigned __int16 *)this + 10) - 2LL);
  *a4 = (PWSTR)((char *)*a4 + *((unsigned __int16 *)this + 10) - 2);
  v23 = (*a4)++;
  *v23 = 95;
  memcpy_0(*a4, a2->packageId.publisherId, *((unsigned __int16 *)this + 11));
  v24 = *((unsigned __int16 *)this + 11);
  v25 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v24);
  *a3 -= v24 + v25;
  return 0LL;
}
