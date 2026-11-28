/*
 * XREFs of ?FSNameExtension@CFileSysItemString@@QEAAPEBGXZ @ 0x18047C200
 * Callers:
 *     ?ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z @ 0x1801758A4 (-ClassIconFlags@CFileSysItemString@@QEAAJKPEAHPEAK@Z.c)
 *     ?_GetFileExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043EFB0 (-_GetFileExtension@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z.c)
 * Callees:
 *     ?FSName@CFileSysItemString@@QEAAPEBGXZ @ 0x180174AC0 (-FSName@CFileSysItemString@@QEAAPEBGXZ.c)
 *     ?GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z @ 0x180174C8C (-GetJunctionClsid@CFileSysItemString@@QEAAHW4FSIS_JUNCTION_FLAGS@@PEAU_GUID@@@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

const unsigned __int16 *__fastcall CFileSysItemString::FSNameExtension(CFileSysItemString *this)
{
  const WCHAR *v3; // rax
  GUID v4; // [rsp+20h] [rbp-28h] BYREF

  if ( !**((_WORD **)this + 73)
    || (unsigned int)CFileSysItemString::GetJunctionClsid(this, 1, &v4)
    || (((*(_BYTE *)(*((_QWORD *)this + 73) + 2LL) & 0x37) - 49) & 0xFB) == 0 )
  {
    return &c_szNULL;
  }
  v3 = CFileSysItemString::FSName(this);
  return PathFindExtensionW(v3);
}
