/*
 * XREFs of ?UnregisterForApplicationViewChanges@CApplicationViewManager@@UEAAJK@Z @ 0x18005FFE0
 * Callers:
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z @ 0x180100D20 (-RegisterViewChanges@JointResize@@AEAAX_N@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Unregister@AgileRegistrationList@@QEAAJK@Z @ 0x18011B254 (-Unregister@AgileRegistrationList@@QEAAJK@Z.c)
 */

__int64 __fastcall CApplicationViewManager::UnregisterForApplicationViewChanges(
        CApplicationViewManager *this,
        unsigned int a2)
{
  int v2; // eax
  unsigned int v3; // ebx
  int v5; // [rsp+20h] [rbp-8h]
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = AgileRegistrationList::Unregister((CApplicationViewManager *)((char *)this + 72), a2);
  v3 = v2;
  if ( v2 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1C3,
      (unsigned int)"shell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)(unsigned int)v2,
      v5);
  return v3;
}
