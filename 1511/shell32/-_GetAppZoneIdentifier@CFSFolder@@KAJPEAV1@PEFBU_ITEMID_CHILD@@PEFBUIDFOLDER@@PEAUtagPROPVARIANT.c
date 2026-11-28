/*
 * XREFs of ?_GetAppZoneIdentifier@CFSFolder@@KAJPEAV1@PEFBU_ITEMID_CHILD@@PEFBUIDFOLDER@@PEAUtagPROPVARIANT@@@Z @ 0x180425E10
 * Callers:
 *     <none>
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180123690 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     GetAppZoneIdentifier @ 0x18050A0D4 (GetAppZoneIdentifier.c)
 */

__int64 __fastcall CFSFolder::_GetAppZoneIdentifier(
        struct CFSFolder *a1,
        const struct _ITEMID_CHILD *a2,
        const struct IDFOLDER *a3,
        struct tagPROPVARIANT *a4)
{
  int v5; // eax
  unsigned int v6; // ebx
  LONG v8[4]; // [rsp+20h] [rbp-248h] BYREF
  _BYTE v9[528]; // [rsp+30h] [rbp-238h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+268h] [rbp+0h]

  v5 = (*(__int64 (__fastcall **)(char *, const struct _ITEMID_CHILD *, _BYTE *, __int64))(*((_QWORD *)a1 + 39) + 72LL))(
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
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x20EB,
      (__int64)"shell\\shell32\\filefldr.cpp",
      (const char *)(unsigned int)v5);
    return v6;
  }
}
