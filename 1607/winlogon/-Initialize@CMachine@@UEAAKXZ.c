/*
 * XREFs of ?Initialize@CMachine@@UEAAKXZ @ 0x14001E1C0
 * Callers:
 *     ?InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z @ 0x14001EFD0 (-InitializeData@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@@Z.c)
 * Callees:
 *     ?Initialize@CDataStoreObject@@MEAAKXZ @ 0x1400063A0 (-Initialize@CDataStoreObject@@MEAAKXZ.c)
 *     ?IsRunningOnVirtualMachine_DoNotUseWithoutApproval@CMachine@@AEAAHXZ @ 0x1400463A4 (-IsRunningOnVirtualMachine_DoNotUseWithoutApproval@CMachine@@AEAAHXZ.c)
 */

__int64 __fastcall CMachine::Initialize(CMachine *this)
{
  unsigned int v2; // edi
  int v3; // ebx
  CMachine *v4; // rcx
  int v6; // [rsp+38h] [rbp+10h] BYREF

  v2 = CDataStoreObject::Initialize(this);
  v3 = 0;
  if ( !v2 && (int)RtlQueryResourcePolicy(0LL, 0LL, &v6, 4LL) >= 0 && v6 <= 10 )
  {
    LOBYTE(v3) = (unsigned int)CMachine::IsRunningOnVirtualMachine_DoNotUseWithoutApproval(v4) == 0;
    *((_DWORD *)this + 24) = v3;
  }
  return v2;
}
