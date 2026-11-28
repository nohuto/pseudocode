/*
 * XREFs of ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180052380
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18005129C (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800D14FC (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180052724 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005274C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18005276C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180087B27 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_ID *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  int v6; // ebp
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
  const unsigned __int16 *ResourceId; // rax
  size_t v22; // r8
  __int64 v23; // rcx

  v6 = *a3;
  if ( *((_DWORD *)this + 6)
     + *((unsigned __int16 *)this + 11)
     + *((unsigned __int16 *)this + 14)
     + (unsigned int)*((unsigned __int16 *)this + 10) > *a3 )
    return 2147942522LL;
  a2->reserved = 0;
  a2->processorArchitecture = *((_DWORD *)this + 4);
  a2->version.Version = *((_QWORD *)this + 1);
  if ( !*((_WORD *)this + 10) )
    return 2147958101LL;
  v9 = *a4;
  a2->name = *a4;
  memcpy_0(
    v9,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v10 = *((unsigned __int16 *)this + 10);
  v11 = *((_WORD *)this + 11) == 28;
  *a3 = v6 - v10;
  *a4 = (PWSTR)((char *)v9 + v10);
  if ( !v11 )
    return 2147958101LL;
  a2->publisherId = (PWSTR)((char *)v9 + v10);
  v12 = (char *)v9 + v10;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(v12, PublisherId, v14);
  v15 = *((unsigned __int16 *)this + 11);
  *a3 -= v15;
  *a4 = (PWSTR)&v12[v15];
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->publisher = (PWSTR)&v12[v15];
  v16 = &v12[v15];
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(v16, Publisher, v18);
  v19 = *((unsigned int *)this + 6);
  *a3 -= v19;
  *a4 = (PWSTR)&v16[v19];
  if ( *((_WORD *)this + 14) )
  {
    a2->resourceId = (PWSTR)&v16[v19];
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v22);
    v23 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v23);
    *a3 -= v23;
  }
  else
  {
    a2->resourceId = 0LL;
  }
  return 0LL;
}
