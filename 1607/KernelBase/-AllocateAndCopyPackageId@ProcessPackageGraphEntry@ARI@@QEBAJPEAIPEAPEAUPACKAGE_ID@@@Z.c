/*
 * XREFs of ?AllocateAndCopyPackageId@ProcessPackageGraphEntry@ARI@@QEBAJPEAIPEAPEAUPACKAGE_ID@@@Z @ 0x18000E880
 * Callers:
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18000B670 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?Free@ARI@@YAXPEAX@Z @ 0x18000CEA0 (-Free@ARI@@YAXPEAX@Z.c)
 *     ?ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEAPEAE@Z @ 0x18000DBF8 (-ConvertToPackageId@_PACKAGE_IDENTITY@DependencyMiniRepository@ARI@@QEBAJAEAUPACKAGE_ID@@AEAIAEA.c)
 *     ??$Allocate@E@ARI@@YAPEAE_K@Z @ 0x18000EA58 (--$Allocate@E@ARI@@YAPEAE_K@Z.c)
 */

__int64 __fastcall ARI::ProcessPackageGraphEntry::AllocateAndCopyPackageId(
        ARI::ProcessPackageGraphEntry *this,
        unsigned int *a2,
        struct PACKAGE_ID **a3)
{
  __int64 v3; // rdi
  unsigned int v6; // esi
  __int64 v7; // rax
  void *v8; // rdx
  ARI *v9; // rbx
  int v10; // eax
  unsigned int v11; // edi
  struct PACKAGE_ID *v12; // rax
  unsigned int v14; // [rsp+40h] [rbp+8h] BYREF
  unsigned __int8 *v15; // [rsp+58h] [rbp+20h] BYREF

  v3 = *((_QWORD *)this + 5);
  v6 = *(unsigned __int16 *)(v3 + 20)
     + *(unsigned __int16 *)(v3 + 22)
     + *(unsigned __int16 *)(v3 + 28)
     + *(_DWORD *)(v3 + 24)
     + 48;
  v7 = ARI::Allocate<unsigned char>(v6);
  v9 = (ARI *)v7;
  if ( v7 )
  {
    v15 = (unsigned __int8 *)(v7 + 48);
    v14 = v6 - 48;
    v10 = ARI::DependencyMiniRepository::_PACKAGE_IDENTITY::ConvertToPackageId(
            (ARI::DependencyMiniRepository::_PACKAGE_IDENTITY *)v3,
            (struct PACKAGE_ID *)v7,
            &v14,
            (PWSTR *)&v15);
    v11 = v10;
    if ( v10 < 0 )
    {
      if ( v10 != -2147024774 )
        goto LABEL_5;
    }
    else
    {
      v12 = (struct PACKAGE_ID *)v9;
      v9 = 0LL;
      v11 = 0;
      *a3 = v12;
    }
    *a2 = v6;
  }
  else
  {
    v11 = -2147024882;
  }
LABEL_5:
  ARI::Free(v9, v8);
  return v11;
}
