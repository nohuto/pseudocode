/*
 * XREFs of ?FormatThreadProc@CUdfFormatter@@AEAAKXZ @ 0x18041B6DC
 * Callers:
 *     ?s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z @ 0x18041C180 (-s_FormatThreadProc@CUdfFormatter@@CAKPEAX@Z.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?CDBurn_OnMediaChange@@YAJHPEBG@Z @ 0x180148348 (-CDBurn_OnMediaChange@@YAJHPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z @ 0x18022B538 (-CDBurn_SetHardwareCompatibilityWithUDF@@YAXHH@Z.c)
 *     ?ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z @ 0x1802492E0 (-ExecuteFormat@CFormatEngine@@QEAAXHW4_FMIFS_MEDIA_TYPE@@PEBGP6AEW4_FMIFS_PACKET_TYPE@@KPEAX@Z@Z.c)
 *     ?StuffFormatInfoPtr@@YAJPEAX@Z @ 0x18024BB10 (-StuffFormatInfoPtr@@YAJPEAX@Z.c)
 *     ?UnstuffFormatInfoPtr@@YAXXZ @ 0x18024BBA0 (-UnstuffFormatInfoPtr@@YAXXZ.c)
 */

__int64 __fastcall CUdfFormatter::FormatThreadProc(CUdfFormatter *this)
{
  WCHAR pszRoot; // [rsp+40h] [rbp-28h] BYREF

  if ( (int)StuffFormatInfoPtr(this) >= 0 )
  {
    (*(void (__fastcall **)(_QWORD, _QWORD, __int64, _QWORD, _QWORD, _QWORD, __int64))(**((_QWORD **)this + 2) + 56LL))(
      *((_QWORD *)this + 2),
      0LL,
      100LL,
      0LL,
      *(_QWORD *)(*((_QWORD *)this + 1) + 688LL),
      0LL,
      1LL);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2), 1LL);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 72LL))(*((_QWORD *)this + 2));
    CFormatEngine::ExecuteFormat(
      *((_QWORD *)this + 1),
      *(_DWORD *)(*((_QWORD *)this + 1) + 840LL),
      *(_DWORD *)(*((_QWORD *)this + 1) + 696LL),
      (__int64)L"UDF",
      (__int64)&CUdfFormatter::s_FormatCallback);
    UnstuffFormatInfoPtr();
  }
  if ( *(_DWORD *)(*((_QWORD *)this + 1) + 124LL) )
    CDBurn_SetHardwareCompatibilityWithUDF(*(unsigned int *)this, 1);
  PathBuildRootW(&pszRoot, *(_DWORD *)this);
  if ( pszRoot )
    CDBurn_OnMediaChange(1, &pszRoot);
  PostThreadMessageW(*((_DWORD *)this + 6), 0x12u, 0LL, 0LL);
  return 0LL;
}
