/*
 * XREFs of ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x18037A0D0
 * Callers:
 *     <none>
 * Callees:
 *     AssocElemCreateForClass @ 0x1800813C0 (AssocElemCreateForClass.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 */

__int64 __fastcall CMtPtLocal::GetAssocSystemElement(CMtPtLocal *this, struct IAssociationElement **a2)
{
  const unsigned __int16 *v4; // rdx

  *a2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this) )
  {
    v4 = L"Drive.Fixed";
    return AssocElemCreateForClass(
             (__int64)&CLSID_AssocSystemElement,
             v4,
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    v4 = L"Drive.Floppy";
    return AssocElemCreateForClass(
             (__int64)&CLSID_AssocSystemElement,
             v4,
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v4 = L"Drive.CDROM";
    return AssocElemCreateForClass(
             (__int64)&CLSID_AssocSystemElement,
             v4,
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this) )
  {
    v4 = L"Drive.Removable";
    return AssocElemCreateForClass(
             (__int64)&CLSID_AssocSystemElement,
             v4,
             (__int64)&GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             a2);
  }
  return 2147500037LL;
}
