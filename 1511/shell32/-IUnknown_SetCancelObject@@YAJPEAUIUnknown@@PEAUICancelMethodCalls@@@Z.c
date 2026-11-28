/*
 * XREFs of ?IUnknown_SetCancelObject@@YAJPEAUIUnknown@@PEAUICancelMethodCalls@@@Z @ 0x180134A1C
 * Callers:
 *     ?_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z @ 0x180132FE8 (-_DoExpand@CACBackgroundJob@@IEAAXPEBG@Z.c)
 *     ?Expand@CACLMulti@@UEAAJPEBG@Z @ 0x1802E12E0 (-Expand@CACLMulti@@UEAAJPEBG@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z @ 0x180133330 (-SetCancelObject@CACLIShellFolder@@UEAAJPEAUICancelMethodCalls@@@Z.c)
 */

__int64 __fastcall IUnknown_SetCancelObject(struct IUnknown *a1, struct ICancelMethodCalls *a2)
{
  int v3; // esi
  __int64 (__fastcall *v4)(IUnknown **, struct ICancelMethodCalls *); // rdi
  int v5; // eax
  CACLIShellFolder *v7; // [rsp+30h] [rbp+8h] BYREF

  v3 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, CACLIShellFolder **))a1->lpVtbl->QueryInterface)(
         a1,
         &GUID_81f36328_caf0_4be8_9e98_3fe08e778c0c,
         &v7);
  if ( v3 >= 0 )
  {
    v4 = *(__int64 (__fastcall **)(IUnknown **, struct ICancelMethodCalls *))(*(_QWORD *)v7 + 24LL);
    if ( v4 == CACLIShellFolder::SetCancelObject )
      v5 = CACLIShellFolder::SetCancelObject((IUnknown **)v7, a2);
    else
      v5 = v4((IUnknown **)v7, a2);
    v3 = v5;
    (*(void (__fastcall **)(CACLIShellFolder *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return (unsigned int)v3;
}
