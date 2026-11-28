/*
 * XREFs of ??_ECCopyThread@@EEAAPEAXI@Z @ 0x1804142E0
 * Callers:
 *     <none>
 * Callees:
 *     ?RevokeFromGIT@@YAXK@Z @ 0x1800218D8 (-RevokeFromGIT@@YAXK@Z.c)
 *     ?InternalRelease@?$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ @ 0x180026A14 (-InternalRelease@-$ComPtr@VCMarshalStream@CMarshaledInterface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18007DE70 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z @ 0x180090468 (--$SafeRelease@UIDataObject@@@@YAXPEAPEAUIDataObject@@@Z.c)
 */

CCopyThread *__fastcall CCopyThread::`vector deleting destructor'(CCopyThread *this, char a2)
{
  void *v4; // rcx

  *(_QWORD *)this = &CCopyThread::`vftable';
  SafeRelease<IDataObject>((CIDLDataObj **)this + 4);
  RevokeFromGIT(*((_DWORD *)this + 14));
  LocalFree(*((HLOCAL *)this + 3));
  v4 = (void *)*((_QWORD *)this + 16);
  if ( v4 )
    CoTaskMemFree(v4);
  Microsoft::WRL::ComPtr<CMarshaledInterface::CMarshalStream>::InternalRelease((__int64 *)this + 5);
  *((_DWORD *)this + 3) = -1073741823;
  if ( (a2 & 1) != 0 )
    CZeroInitNew::operator delete(this);
  return this;
}
