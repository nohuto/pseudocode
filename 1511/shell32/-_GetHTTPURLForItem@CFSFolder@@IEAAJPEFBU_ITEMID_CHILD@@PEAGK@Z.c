/*
 * XREFs of ?_GetHTTPURLForItem@CFSFolder@@IEAAJPEFBU_ITEMID_CHILD@@PEAGK@Z @ 0x18021B978
 * Callers:
 *     ?GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z @ 0x18015DDD0 (-GetDisplayNameOf@CFSFolder@@UEAAJPEFBU_ITEMID_CHILD@@KPEAU_STRRET@@@Z.c)
 *     ?s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOLDER@@AEBU_GUID@@PEAPEAX@Z @ 0x18042D710 (-s_GetUriObject@CFSFolder@@SAJPEAV1@PEAUHWND__@@PEAUIBindCtx@@PEBQEFBU_ITEMID_CHILD@@IPEFBUIDFOL.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

int __fastcall CFSFolder::_GetHTTPURLForItem(
        CFSFolder *this,
        const struct _ITEMID_CHILD *a2,
        unsigned __int16 *a3,
        DWORD a4)
{
  int result; // eax
  DWORD Size[4]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR UncPath[264]; // [rsp+30h] [rbp-248h] BYREF

  Size[0] = a4;
  *a3 = 0;
  result = -2147467259;
  if ( (*((_BYTE *)this + 536) & 0x20) != 0 )
  {
    result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, WCHAR *, __int64, DWORD))(*((_QWORD *)this + 39) + 72LL))(
               (char *)this + 312,
               a2,
               UncPath,
               260LL,
               Size[0]);
    if ( result >= 0 )
    {
      result = DavGetHTTPFromUNCPath(UncPath, a3, Size);
      if ( result > 0 )
        return (unsigned __int16)result | 0x80070000;
    }
  }
  return result;
}
