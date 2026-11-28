/*
 * XREFs of ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x1800200B0
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18001F3BC (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800CBC4C (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180020424 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002044C (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x18002046C (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x180089248 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_ID *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  int v6; // ebp
  __int64 v9; // rax
  bool v10; // zf
  WCHAR *v11; // rcx
  const unsigned __int16 *PublisherId; // rax
  size_t v13; // r8
  __int64 v14; // rax
  const unsigned __int16 *Publisher; // rax
  size_t v16; // r8
  __int64 v17; // rax
  const unsigned __int16 *ResourceId; // rax
  size_t v20; // r8
  __int64 v21; // rax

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
  a2->name = *a4;
  memcpy_0(
    *a4,
    (const void *)(((unsigned __int64)this + 32) & -(__int64)(*((_WORD *)this + 10) != 0)),
    *((unsigned __int16 *)this + 10));
  v9 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v9);
  v10 = *((_WORD *)this + 11) == 28;
  v11 = *a4;
  *a3 = v6 - v9;
  if ( !v10 )
    return 2147958101LL;
  a2->publisherId = v11;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(*a4, PublisherId, v13);
  v14 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)((char *)*a4 + v14);
  *a3 -= v14;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->publisher = *a4;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(*a4, Publisher, v16);
  v17 = *((unsigned int *)this + 6);
  *a4 = (PWSTR)((char *)*a4 + v17);
  *a3 -= v17;
  if ( *((_WORD *)this + 14) )
  {
    a2->resourceId = *a4;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v20);
    v21 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v21);
    *a3 -= v21;
  }
  else
  {
    a2->resourceId = 0LL;
  }
  return 0LL;
}
