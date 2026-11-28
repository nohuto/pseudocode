/*
 * XREFs of ?ApphelpHookCOM@@YAXAEBU_GUID@@0PEAPEAX@Z @ 0x180248EA8
 * Callers:
 *     ?_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z @ 0x1802491B8 (-_CreateFromDllGetClassObject@@YAJP6AJAEBU_GUID@@0PEAPEAX@Z0PEAUIUnknown@@01@Z.c)
 * Callees:
 *     ?_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z @ 0x1800A3FA0 (-_GetServerInfo@@YAJPEBGAEBU_GUID@@PEAGIPEAH@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

void __fastcall ApphelpHookCOM(const struct _GUID *a1, const struct _GUID *a2, void **a3, __int64 a4)
{
  _QWORD *pShimData; // rbx
  unsigned __int16 v7[264]; // [rsp+30h] [rbp-228h] BYREF

  pShimData = NtCurrentPeb()->pShimData;
  if ( pShimData )
    pShimData = (_QWORD *)pShimData[493];
  if ( pShimData )
  {
    if ( (int)_GetServerInfo((char *)L"\\InProcServer32", a1, v7, a4, 0LL) >= 0 )
      ((void (__fastcall *)(unsigned __int16 *, const struct _GUID *, _QWORD, GUID *, void **))pShimData)(
        v7,
        a1,
        0LL,
        &GUID_00000001_0000_0000_c000_000000000046,
        a3);
  }
}
