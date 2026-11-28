/*
 * XREFs of ?_GetAppZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x18043E6B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 *     ?GetAppZoneIdentifier@@YAJPEBGPEAK@Z @ 0x18043A7A8 (-GetAppZoneIdentifier@@YAJPEBGPEAK@Z.c)
 */

__int64 __fastcall CFSFolder::_GetAppZoneIdentifier(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  unsigned int v8[4]; // [rsp+30h] [rbp-238h] BYREF
  unsigned __int16 v9[264]; // [rsp+40h] [rbp-228h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, unsigned __int16 *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
         (char *)a1 + 312,
         a2,
         v9,
         260LL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    if ( (int)GetAppZoneIdentifier(v9, v8) >= 0 )
    {
      a4->vt = 19;
      a4->lVal = v8[0];
    }
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x21A4,
      (__int64)"internal\\shell\\private\\inc\\sharedstoragesources\\filefldr.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
