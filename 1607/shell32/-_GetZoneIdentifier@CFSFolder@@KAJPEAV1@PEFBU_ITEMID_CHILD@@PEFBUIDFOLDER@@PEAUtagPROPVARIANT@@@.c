/*
 * XREFs of ?_GetZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x1804419B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x180285378 (-SHMapUrlToZone@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetZoneIdentifier(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  __int64 result; // rax
  struct IUnknown *v6; // rdx
  unsigned int v7[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v8[264]; // [rsp+40h] [rbp-228h] BYREF

  result = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
             (char *)a1 + 312,
             a2,
             v8,
             260LL);
  if ( (int)result >= 0 )
  {
    result = SHMapUrlToZone(v8, v6, 0x400u, v7);
    if ( (int)result >= 0 )
    {
      a4->vt = 19;
      a4->lVal = v7[0];
      return 0LL;
    }
  }
  return result;
}
