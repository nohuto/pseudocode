/*
 * XREFs of ?s_DXModeWNFCallback@CVisibilityOverride@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x18019DA00
 * Callers:
 *     <none>
 * Callees:
 *     ?DecrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D2E0 (-DecrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 *     ?IncrementGlobalOverride@CApplicationManager@@UEAAJXZ @ 0x18007D3C0 (-IncrementGlobalOverride@CApplicationManager@@UEAAJXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CVisibilityOverride::s_DXModeWNFCallback(WNF_STATE_NAME a1, __int64 a2, PWNF_TYPE_ID a3, _QWORD *a4)
{
  char v5; // di
  CApplicationManager *v6; // rcx
  __int64 v7; // rax
  __int64 (__fastcall *v8)(CApplicationManager *); // rax

  v5 = (unsigned int)D3DKMTCheckOcclusion(&CVisibilityOverride::s_checkOcclusion, a2, a3) == -1071775738;
  if ( v5 != *((_BYTE *)a4 + 36) )
  {
    v6 = (CApplicationManager *)a4[6];
    v7 = *(_QWORD *)v6;
    if ( v5 )
    {
      v8 = *(__int64 (__fastcall **)(CApplicationManager *))(v7 + 24);
      if ( v8 == CApplicationManager::IncrementGlobalOverride )
      {
        CApplicationManager::IncrementGlobalOverride(v6);
        goto LABEL_5;
      }
    }
    else
    {
      v8 = *(__int64 (__fastcall **)(CApplicationManager *))(v7 + 32);
      if ( v8 == CApplicationManager::DecrementGlobalOverride )
      {
        CApplicationManager::DecrementGlobalOverride(v6);
LABEL_5:
        *((_BYTE *)a4 + 36) = v5;
        return 0LL;
      }
    }
    ((void (*)(void))v8)();
    goto LABEL_5;
  }
  return 0LL;
}
