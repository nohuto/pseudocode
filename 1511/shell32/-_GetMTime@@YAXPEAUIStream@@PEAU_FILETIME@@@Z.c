/*
 * XREFs of ?_GetMTime@@YAXPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC86C
 * Callers:
 *     ?_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC788 (-_GetLocalStream@CLocalCopyHelper@@IEAAJKPEAPEAUIStream@@PEAU_FILETIME@@@Z.c)
 *     ?_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME@@@Z @ 0x1802EC8F4 (-_GetRemoteStream@CLocalCopyHelper@@IEAAJW4LCFLAGS@@KPEAUIBindCtx@@PEAPEAUIStream@@PEAU_FILETIME.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

void __fastcall _GetMTime(struct IStream *a1, struct _FILETIME *a2)
{
  _BYTE v3[24]; // [rsp+20h] [rbp-68h] BYREF
  struct _FILETIME v4; // [rsp+38h] [rbp-50h]

  if ( ((unsigned int (__fastcall *)(struct IStream *, _BYTE *, __int64))a1->lpVtbl->Stat)(a1, v3, 1LL) )
    GetSystemTimeAsFileTime(a2);
  else
    *a2 = v4;
}
