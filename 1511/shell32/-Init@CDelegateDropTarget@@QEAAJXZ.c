/*
 * XREFs of ?Init@CDelegateDropTarget@@QEAAJXZ @ 0x18011CCAC
 * Callers:
 *     ?v_Show@CMenuStaticToolbar@@UEAAXHH@Z @ 0x18011FCE0 (-v_Show@CMenuStaticToolbar@@UEAAXHH@Z.c)
 *     ?_RegisterToolbar@CSFToolbar@@IEAAXXZ @ 0x18054ABD4 (-_RegisterToolbar@CSFToolbar@@IEAAXXZ.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CDelegateDropTarget::Init(CDelegateDropTarget *this)
{
  HWND *v1; // rsi
  HWND *v2; // r14
  unsigned int v3; // ebx

  v1 = (HWND *)((char *)this + 40);
  v2 = (HWND *)((char *)this + 32);
  v3 = (*(__int64 (__fastcall **)(CDelegateDropTarget *, char *, char *))(*(_QWORD *)this + 56LL))(
         this,
         (char *)this + 32,
         (char *)this + 40);
  if ( *v2 != *v1 && !IsChild(*v2, *v1) )
  {
    *v1 = 0LL;
    *v2 = 0LL;
  }
  return v3;
}
