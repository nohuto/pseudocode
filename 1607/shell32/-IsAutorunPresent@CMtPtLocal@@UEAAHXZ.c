/*
 * XREFs of ?IsAutorunPresent@CMtPtLocal@@UEAAHXZ @ 0x18037ADB0
 * Callers:
 *     <none>
 * Callees:
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800A3F30 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?CanUseVolume@CMtPtLocal@@QEBAHXZ @ 0x1800ADE34 (-CanUseVolume@CMtPtLocal@@QEBAHXZ.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CMtPtLocal::IsAutorunPresent(CMtPtLocal *this)
{
  BOOL v2; // ebx
  __int64 v3; // rcx
  UINT v4; // ebp
  char *v5; // rax
  WCHAR FileName[264]; // [rsp+20h] [rbp-228h] BYREF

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
