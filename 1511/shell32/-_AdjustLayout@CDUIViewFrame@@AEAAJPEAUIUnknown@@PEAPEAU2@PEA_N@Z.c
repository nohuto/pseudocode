/*
 * XREFs of ?_AdjustLayout@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAU2@PEA_N@Z @ 0x18009B4F8
 * Callers:
 *     ?_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z @ 0x18009B8E8 (-_GetUIFile@CDUIViewFrame@@AEAAJPEAUIUnknown@@PEAPEAGPEA_N@Z.c)
 *     ?IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z @ 0x18012BE50 (-IsLayoutSupported@CDUIViewFrame@@UEAAJPEAUIFrameLayoutDefinition@@@Z.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800BBD00 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall CDUIViewFrame::_AdjustLayout(IUnknown **this, struct IUnknown *a2, struct IUnknown **a3, bool *a4)
{
  struct IUnknownVtbl *lpVtbl; // rax
  int v9; // eax
  bool v10; // al
  BOOL v11; // r14d
  HRESULT Instance; // esi
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-38h] BYREF
  void *ppvOut; // [rsp+38h] [rbp-30h] BYREF
  void *v16; // [rsp+40h] [rbp-28h] BYREF
  int v17; // [rsp+48h] [rbp-20h] BYREF

  *a3 = 0LL;
  lpVtbl = a2->lpVtbl;
  v17 = 1;
  if ( (__int64 (__fastcall *)(CStreamWithLayoutType *__hidden, const struct _GUID *, void **))lpVtbl->QueryInterface == CStreamWithLayoutType::QueryInterface )
    v9 = CStreamWithLayoutType::QueryInterface(
           (CStreamWithLayoutType *)a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v16);
  else
    v9 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))lpVtbl->QueryInterface)(
           a2,
           &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
           &v16);
  if ( v9 >= 0 )
  {
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)v16 + 24LL))(v16, &v17);
    (*(void (__fastcall **)(void *))(*(_QWORD *)v16 + 16LL))(v16);
  }
  v10 = v17 == 3 || v17 > 14 && v17 <= 18;
  if ( a4 )
    *a4 = v10;
  v11 = !v10;
  Instance = IUnknown_QueryService(this[12], &IID_ILayoutModifier, &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e, &ppvOut);
  if ( Instance < 0 )
  {
    Instance = CoCreateInstance(
                 &CLSID_CommonLayoutModifier,
                 0LL,
                 1u,
                 &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
                 (LPVOID *)SecuritySet);
    if ( Instance < 0 )
      return (unsigned int)Instance;
    Instance = (*(__int64 (__fastcall **)(_QWORD, BOOL))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v11);
    if ( Instance >= 0 )
      Instance = (***(__int64 (__fastcall ****)(_QWORD, GUID *, void **))SecuritySet)(
                   *(_QWORD *)SecuritySet,
                   &GUID_90b4135a_95ba_46ea_8caa_e05b45cd801e,
                   &ppvOut);
  }
  else
  {
    if ( (**(int (__fastcall ***)(void *, GUID *, BOOL *))ppvOut)(
           ppvOut,
           &GUID_d783f427_3c66_4cff_87b6_b0db2305736c,
           SecuritySet) < 0 )
      goto LABEL_14;
    (*(void (__fastcall **)(_QWORD, BOOL))(**(_QWORD **)SecuritySet + 24LL))(*(_QWORD *)SecuritySet, v11);
  }
  (*(void (__fastcall **)(_QWORD))(**(_QWORD **)SecuritySet + 16LL))(*(_QWORD *)SecuritySet);
LABEL_14:
  if ( Instance >= 0 )
  {
    Instance = (*(__int64 (__fastcall **)(void *, struct IUnknown *, struct IUnknown **))(*(_QWORD *)ppvOut + 24LL))(
                 ppvOut,
                 a2,
                 a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)Instance;
}
