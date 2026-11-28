/*
 * XREFs of ?GetAssocSystemElement@CMtPtLocal@@UEAAJPEAPEAUIAssociationElement@@@Z @ 0x1802E3E10
 * Callers:
 *     <none>
 * Callees:
 *     ?AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z @ 0x1800993F8 (-AssocElemCreateForClass@@YAJAEBU_GUID@@PEBG0PEAPEAX@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMtPtLocal::GetAssocSystemElement(CMtPtLocal *this, struct IAssociationElement **a2)
{
  wchar_t *v4; // rdx

  *a2 = 0LL;
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 352LL))(this) )
  {
    v4 = L"Drive.Fixed";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             (char *)v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 368LL))(this) )
  {
    v4 = L"Drive.Floppy";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             (char *)v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 392LL))(this) )
  {
    v4 = L"Drive.CDROM";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             (char *)v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  if ( (*(unsigned int (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 456LL))(this) )
  {
    v4 = (wchar_t *)L"Drive.Removable";
    return AssocElemCreateForClass(
             &CLSID_AssocSystemElement,
             (char *)v4,
             &GUID_d8f6ad5b_b44f_4bcc_88fd_eb3473db7502,
             (void **)a2);
  }
  return 2147500037LL;
}
