/*
 * XREFs of ?_InsertObject@CMVPEditControl@@AEAAJPEAU_reobject@@@Z @ 0x18039C774
 * Callers:
 *     ?_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z @ 0x18039C7D0 (-_InsertToken@CMVPEditControl@@AEAAJPEBUMVPTOKENDATA@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z @ 0x18039E938 (-_ReplaceSelInSnapshot@CMVPEditControl@@AEAAJPEBG@Z.c)
 */

int __fastcall CMVPEditControl::_InsertObject(CMVPEditControl *this, struct _reobject *a2)
{
  int result; // eax

  result = CMVPEditControl::_ReplaceSelInSnapshot(this, L" ");
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct _reobject *))(**((_QWORD **)this + 49) + 56LL))(
             *((_QWORD *)this + 49),
             a2);
  return result;
}
