/*
 * XREFs of ?_GetFindData@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1801764C0
 * Callers:
 *     ?GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_tagpropertykey@@PEAHPEAUtagPROPVARIANT@@@Z @ 0x180172850 (-GetInnateDetailsWithHandlerExceptions@CFSFolder@@UEAAJW4HANDLERFLAGS@@PEFBU_ITEMID_CHILD@@AEBU_.c)
 * Callees:
 *     ?Release@CFSFolder@@UEAAKXZ @ 0x18016D160 (-Release@CFSFolder@@UEAAKXZ.c)
 *     ?_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z @ 0x180175E9C (-_GetFindDataAllowSimpleHelper@CFileSysItemString@@IEAAJPEAUtagWIN32_FIND_DATA_EX@@@Z.c)
 *     ??0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z @ 0x18019FCD0 (--0CFileSysItemString@@QEAA@PEAVCFSFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEFBUIDFOLDER@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CFSFolder::_GetFindData(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        PROPVARIANT *ppropvar)
{
  HRESULT DataAllowSimpleHelper; // ebx
  CFSFolder *v6; // rcx
  __int64 (__fastcall *v7)(CFSFolder *); // rax
  __int64 v8; // rcx
  __int64 v9; // rcx
  _QWORD v11[70]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v12; // [rsp+250h] [rbp+150h]
  __int64 v13; // [rsp+258h] [rbp+158h]
  CFSFolder *v14; // [rsp+260h] [rbp+160h]
  _BYTE pv[624]; // [rsp+4C0h] [rbp+3C0h] BYREF

  CFileSysItemString::CFileSysItemString((CFileSysItemString *)v11, a1, a2, a3);
  DataAllowSimpleHelper = CFileSysItemString::_GetFindDataAllowSimpleHelper(
                            (CFileSysItemString *)v11,
                            (struct tagWIN32_FIND_DATA_EX *)pv);
  if ( DataAllowSimpleHelper >= 0 )
    DataAllowSimpleHelper = InitPropVariantFromBuffer(pv, 0x250u, ppropvar);
  v6 = v14;
  v14 = 0LL;
  v11[0] = &CFileSysItemString::`vftable';
  if ( v6 )
  {
    v7 = *(__int64 (__fastcall **)(CFSFolder *))(*(_QWORD *)v6 + 16LL);
    if ( v7 == CFSFolder::Release )
      CFSFolder::Release(v6);
    else
      v7(v6);
  }
  v8 = v12;
  v12 = 0LL;
  if ( v8 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  v9 = v13;
  v13 = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  v11[0] = &CFileExtension::`vftable';
  CoTaskMemFree((LPVOID)v11[1]);
  CoTaskMemFree((LPVOID)v11[2]);
  return (unsigned int)DataAllowSimpleHelper;
}
