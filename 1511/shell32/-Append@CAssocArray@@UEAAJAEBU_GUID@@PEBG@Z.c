/*
 * XREFs of ?Append@CAssocArray@@UEAAJAEBU_GUID@@PEBG@Z @ 0x180434EE0
 * Callers:
 *     ?Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z @ 0x1804351C0 (-Init@CAssocArray@@UEAAJKPEBGPEAUHKEY__@@PEAUHWND__@@@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     CreateAssocList @ 0x18024FAC0 (CreateAssocList.c)
 */

__int64 __fastcall CAssocArray::Append(CAssocArray *this, const struct _GUID *a2, const unsigned __int16 *a3)
{
  _QWORD *v3; // rdi

  v3 = (_QWORD *)((char *)this + 32);
  if ( *((_QWORD *)this + 4) || (int)CreateAssocList(v3) >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const unsigned __int16 *))(*(_QWORD *)*v3 + 40LL))(
             *v3,
             a2,
             a3);
  else
    return 2147942414LL;
}
