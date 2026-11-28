/*
 * XREFs of ??$SafeRelease@VCAnimationCallback@@@@YAXPEAPEAVCAnimationCallback@@@Z @ 0x18001ADE0
 * Callers:
 *     ??1CControlPanelNavModuleInner@@MEAA@XZ @ 0x18000847C (--1CControlPanelNavModuleInner@@MEAA@XZ.c)
 * Callees:
 *     <none>
 */

int __fastcall SafeRelease<CAnimationCallback>(CAnimationCallback **a1)
{
  CAnimationCallback *v1; // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
    LODWORD(v1) = CAnimationCallback::Release(v1);
  return (int)v1;
}
