/*
 * XREFs of ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x180034304
 * Callers:
 *     ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x180033998 (-AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z.c)
 *     ?PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z @ 0x1800B9708 (-PackageIdFullFromFullNameInternal@ReservedForLocalUse@@YAJPEBGPEAIPEAE@Z.c)
 * Callees:
 *     ?GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x180034680 (-GetResourceId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800346AC (-GetPublisher@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     ?GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ @ 0x1800346D4 (-GetPublisherId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAPEBGXZ.c)
 *     memcpy_0 @ 0x18007D154 (memcpy_0.c)
 */

__int64 __fastcall ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
        ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *this,
        struct PACKAGE_ID *a2,
        unsigned int *a3,
        PWSTR *a4)
{
  int v6; // ebp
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
  v10 = 0LL;
  if ( *((_WORD *)this + 10) )
    v10 = (char *)this + 32;
  memcpy_0(v9, v10, *((unsigned __int16 *)this + 10));
  v11 = *((unsigned __int16 *)this + 10);
  *a4 = (PWSTR)((char *)*a4 + v11);
  v12 = *((_WORD *)this + 11) == 28;
  v13 = *a4;
  *a3 = v6 - v11;
  if ( !v12 )
    return 2147958101LL;
  a2->publisherId = v13;
  PublisherId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisherId(this);
  memcpy_0(*a4, PublisherId, v15);
  v16 = *((unsigned __int16 *)this + 11);
  *a4 = (PWSTR)((char *)*a4 + v16);
  *a3 -= v16;
  if ( !*((_DWORD *)this + 6) )
    return 2147958101LL;
  a2->publisher = *a4;
  Publisher = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetPublisher(this);
  memcpy_0(*a4, Publisher, v18);
  v19 = *((unsigned int *)this + 6);
  *a4 = (PWSTR)((char *)*a4 + v19);
  *a3 -= v19;
  if ( *((_WORD *)this + 14) )
  {
    a2->resourceId = *a4;
    ResourceId = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::GetResourceId(this);
    memcpy_0(*a4, ResourceId, v21);
    v22 = *((unsigned __int16 *)this + 14);
    *a4 = (PWSTR)((char *)*a4 + v22);
    *a3 -= v22;
  }
  else
  {
    a2->resourceId = 0LL;
  }
  return 0LL;
}
