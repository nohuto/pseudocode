/*
 * XREFs of ?IsMonikerPrefix@@YAHPEAUIMoniker@@0@Z @ 0x1803E6B6C
 * Callers:
 *     GetInfoForFileInUse @ 0x1803E722C (GetInfoForFileInUse.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall IsMonikerPrefix(struct IMoniker *a1, struct IMoniker *a2)
{
  unsigned int v3; // esi
  __int64 v5; // [rsp+20h] [rbp-28h] BYREF

  v3 = 0;
  if ( ((int (__fastcall *)(struct IMoniker *, struct IMoniker *, __int64 *))a1->lpVtbl->CommonPrefixWith)(a1, a2, &v5) >= 0 )
  {
    LOBYTE(v3) = ((unsigned int (__fastcall *)(struct IMoniker *, __int64))a1->lpVtbl->IsEqual)(a1, v5) == 0;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  }
  return v3;
}
