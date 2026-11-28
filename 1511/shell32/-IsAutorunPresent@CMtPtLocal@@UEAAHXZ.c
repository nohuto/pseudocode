/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x18037B500
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800AEF58 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800F1970 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  BOOL v2; // edi
  __int64 v3; // rcx
  UINT v4; // ebp
  char *v5; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-238h] BYREF

  v2 = 0;
  if ( CMtPtLocal::CanUseVolume(this) )
  {
    return (*(_DWORD *)(*(_QWORD *)(v3 + 576) + 56LL) & 0x103) == 3;
  }
  else
  {
    v4 = SetErrorMode(1u);
    v5 = (char *)(*(__int64 (__fastcall **)(CMtPtLocal *))(*(_QWORD *)this + 568LL))(this);
    if ( (int)StringCchCopyW((char *)FileName, 260LL, v5) >= 0
      && (int)StringCchCatW(FileName, 260LL, (char *)L"autorun.inf") >= 0 )
    {
      v2 = GetFileAttributesW(FileName) != -1;
    }
    SetErrorMode(v4);
  }
  return v2;
}
