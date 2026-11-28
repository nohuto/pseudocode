/*
 * XREFs of ??$ForeachApplication@V_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@CPlaybackManager@@AEAAJPEBGV_lambda_9c6f2890477b01f66b9588f8db8d48ec_@@@Z @ 0x180127234
 * Callers:
 *     ?ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x180127640 (-ApplicationChanged@CPlaybackManager@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWN.c)
 *     ?ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z @ 0x18026DCB4 (-ComputeAggregateApplicationState@CPlaybackManager@@AEAAJPEBGPEAH111@Z.c)
 * Callees:
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CEnumerableObjectCollection@@UEAAKXZ @ 0x180076720 (-Release@CEnumerableObjectCollection@@UEAAKXZ.c)
 *     ?GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z @ 0x18007D520 (-GetAllApplicationsByAppID@CApplicationManager@@UEAAJPEBGPEAPEAUIObjectArray@@@Z.c)
 *     _lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator() @ 0x180127A04 (_lambda_9c6f2890477b01f66b9588f8db8d48ec_--operator().c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPlaybackManager::ForeachApplication<_lambda_9c6f2890477b01f66b9588f8db8d48ec_>(
        __int64 a1,
        const unsigned __int16 *a2,
        __int64 a3)
{
  CApplicationManager *v3; // rcx
  __int64 (__fastcall *v5)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **); // rax
  int AllApplicationsByAppID; // eax
  int i; // ebx
  unsigned int v8; // edi
  CEnumerableObjectCollection *v9; // rcx
  void (*v10)(void); // rax
  HRESULT (__stdcall *GetAt)(IObjectArray *, UINT, const IID *const, void **); // rax
  int v13; // eax
  void *v14; // rcx
  void *v15[2]; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v16; // [rsp+60h] [rbp+20h] BYREF
  struct IObjectArray *v17; // [rsp+78h] [rbp+38h] BYREF

  v3 = *(CApplicationManager **)(a1 + 160);
  if ( v3 )
  {
    v17 = 0LL;
    v5 = *(__int64 (__fastcall **)(CApplicationManager *, const unsigned __int16 *, struct IObjectArray **))(*(_QWORD *)v3 + 40LL);
    if ( v5 == CApplicationManager::GetAllApplicationsByAppID )
      AllApplicationsByAppID = CApplicationManager::GetAllApplicationsByAppID(v3, a2, &v17);
    else
      AllApplicationsByAppID = v5(v3, a2, &v17);
    i = AllApplicationsByAppID;
    if ( AllApplicationsByAppID >= 0 )
    {
      v8 = 0;
      for ( i = ((__int64 (__fastcall *)(struct IObjectArray *, unsigned int *))v17->lpVtbl->GetCount)(v17, &v16);
            i >= 0;
            ++v8 )
      {
        if ( v8 >= v16 )
          break;
        v15[0] = 0LL;
        GetAt = v17->lpVtbl->GetAt;
        if ( (char *)GetAt == (char *)CEnumerableObjectCollection::GetAt )
          v13 = CEnumerableObjectCollection::GetAt(
                  (CEnumerableObjectCollection *)v17,
                  v8,
                  &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                  v15);
        else
          v13 = ((__int64 (__fastcall *)(struct IObjectArray *, _QWORD, GUID *, void **))GetAt)(
                  v17,
                  v8,
                  &GUID_8b14e88b_5663_4caf_b196_c31479262831,
                  v15);
        i = v13;
        if ( v13 >= 0 )
          i = lambda_9c6f2890477b01f66b9588f8db8d48ec_::operator()(a3, v15[0]);
        v14 = v15[0];
        if ( v15[0] )
        {
          v15[0] = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
        }
      }
    }
    v9 = (CEnumerableObjectCollection *)v17;
    if ( v17 )
    {
      v17 = 0LL;
      v10 = *(void (**)(void))(*(_QWORD *)v9 + 16LL);
      if ( (char *)v10 == (char *)CEnumerableObjectCollection::Release )
        CEnumerableObjectCollection::Release(v9);
      else
        v10();
    }
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)i;
}
