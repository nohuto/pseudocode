/*
 * XREFs of ?InvokeCommand@CContextMenuExtensionImpl@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x180251120
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     SHMapICIVerbToCmdID @ 0x1804F6E20 (SHMapICIVerbToCmdID.c)
 */

__int64 __fastcall CContextMenuExtensionImpl::InvokeCommand(
        CContextMenuExtensionImpl *this,
        struct _CMINVOKECOMMANDINFO *a2)
{
  __int64 v4; // rax
  __int64 result; // rax
  unsigned int v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *))(*(_QWORD *)this + 96LL))(this);
  result = SHMapICIVerbToCmdID(a2, v4, &v6);
  if ( (int)result >= 0 )
    return (*(__int64 (__fastcall **)(CContextMenuExtensionImpl *, _QWORD, struct _CMINVOKECOMMANDINFO *))(*(_QWORD *)this + 72LL))(
             this,
             v6,
             a2);
  return result;
}
