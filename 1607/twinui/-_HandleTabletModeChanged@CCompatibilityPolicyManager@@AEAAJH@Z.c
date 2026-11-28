/*
 * XREFs of ?_HandleTabletModeChanged@CCompatibilityPolicyManager@@AEAAJH@Z @ 0x180103EE8
 * Callers:
 *     ?ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PEAXPEBXK@Z @ 0x1801A5090 (-ImmersiveTMCWNFCallback@CCompatibilityPolicyManager@@SAJU_WNF_STATE_NAME@@KPEAU_WNF_TYPE_ID@@PE.c)
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z @ 0x18008B650 (-GetViews@CApplicationViewManager@@UEAAJPEAPEAUIObjectArray@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18010156C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x1801037B8 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z @ 0x180104004 (-_UpdatePolicyForView@CCompatibilityPolicyManager@@AEAAJPEAUIApplicationView@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CCompatibilityPolicyManager::_HandleTabletModeChanged(CCompatibilityPolicyManager *this, int a2)
{
  RTL_SRWLOCK *v2; // rbx
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, struct IObjectArray **); // rax
  int Views; // eax
  unsigned int v6; // ebx
  int v7; // eax
  unsigned int v8; // edi
  CEnumerableObjectCollection *v9; // rbx
  __int64 (__fastcall *v10)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **); // rax
  int v11; // eax
  int updated; // eax
  unsigned __int64 v14; // r9
  __int64 v15; // rdx
  unsigned __int64 v16; // r9
  __int64 v17; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  struct IApplicationView *v19; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v20; // [rsp+58h] [rbp+28h] BYREF
  struct IObjectArray *v21; // [rsp+60h] [rbp+30h] BYREF

  v2 = (RTL_SRWLOCK *)*((_QWORD *)this + 17);
  v21 = 0LL;
  *((_DWORD *)this + 57) = a2 != 0;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IObjectArray **))*((_QWORD *)v2->Ptr + 3);
  if ( v4 == CApplicationViewManager::GetViews )
    Views = CApplicationViewManager::GetViews(v2, &v21);
  else
    Views = v4(v2, &v21);
  v6 = Views;
  if ( Views < 0 )
  {
    v14 = (unsigned int)Views;
    v15 = 218LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v15,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)v14);
    goto LABEL_12;
  }
  v7 = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v21->lpVtbl->GetCount)(v21, &v20);
  v6 = v7;
  if ( v7 < 0 )
  {
    v14 = (unsigned int)v7;
    v15 = 221LL;
    goto LABEL_17;
  }
  v8 = 0;
  if ( v20 )
  {
    while ( 1 )
    {
      v19 = 0LL;
      v9 = (CEnumerableObjectCollection *)v21;
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
      v10 = *(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v9 + 32LL);
      v11 = v10 == CEnumerableObjectCollection::GetAt
          ? CEnumerableObjectCollection::GetAt(v9, v8, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v19)
          : v10(v9, v8, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v19);
      v6 = v11;
      if ( v11 < 0 )
        break;
      updated = CCompatibilityPolicyManager::_UpdatePolicyForView(this, v19);
      v6 = updated;
      if ( updated < 0 )
      {
        v16 = (unsigned int)updated;
        v17 = 228LL;
        goto LABEL_20;
      }
      Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
      if ( ++v8 >= v20 )
        goto LABEL_11;
    }
    v16 = (unsigned int)v11;
    v17 = 227LL;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\compatpolicy\\lib\\compatpolicy.cpp",
      (const char *)v16);
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease((__int64 *)&v19);
  }
  else
  {
LABEL_11:
    v6 = 0;
  }
LABEL_12:
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((CEnumerableObjectCollection **)&v21);
  return v6;
}
