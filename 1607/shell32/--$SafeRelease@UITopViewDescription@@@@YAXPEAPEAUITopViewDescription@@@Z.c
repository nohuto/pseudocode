/*
 * XREFs of ??$SafeRelease@UITopViewDescription@@@@YAXPEAPEAUITopViewDescription@@@Z @ 0x180092EAC
 * Callers:
 *     ?_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z @ 0x180103BF0 (-_LoadTopViews@CFolderTypeDescription@@AEAAJPEBGH@Z.c)
 *     ?DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z @ 0x1802963A0 (-DSA_ClearTopViewEntry@@YAHPEAUTOPVIEWENTRY@@PEAX@Z.c)
 *     ??_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z @ 0x180488AA8 (--_GCHomeGroupUserGroupedAutoList@@AEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@CTopViewDescription@@UEAAKXZ @ 0x18010C1F0 (-Release@CTopViewDescription@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<ITopViewDescription>(CTopViewDescription **a1)
{
  CTopViewDescription *v1; // rdx
  unsigned int (__fastcall *v2)(CTopViewDescription *__hidden); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(unsigned int (__fastcall **)(CTopViewDescription *__hidden))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CTopViewDescription::Release )
      CTopViewDescription::Release(v1);
    else
      v2(v1);
  }
}
