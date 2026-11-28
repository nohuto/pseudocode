/*
 * XREFs of ?Release@CMCJob@@UEAAKXZ @ 0x18047F3F0
 * Callers:
 *     ?CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z @ 0x18047EC40 (-CreateJob@CEnumJobInfo@@QEAAJPEAUIClassFactory@@PEAPEAVCMCJob@@@Z.c)
 *     ?Release@CMCEnumJob@@UEAAKXZ @ 0x18047F3E0 (-Release@CMCEnumJob@@UEAAKXZ.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CMCJob::Release(CMCJob *this)
{
  unsigned __int32 v1; // ebx
  char *v2; // rcx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 2);
  if ( !v1 )
  {
    v2 = (char *)this - 32;
    if ( v2 )
      (**(void (__fastcall ***)(char *, __int64))v2)(v2, 1LL);
  }
  return v1;
}
