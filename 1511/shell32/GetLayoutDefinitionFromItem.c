/*
 * XREFs of GetLayoutDefinitionFromItem @ 0x1800BDC64
 * Callers:
 *     GetLayoutDefinition @ 0x1800BDBDC (GetLayoutDefinition.c)
 *     ?_IsLayoutSame@CReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z @ 0x180516CF4 (-_IsLayoutSame@CReNavigateToParentTask@@AEAA_NPEAUIUnknown@@PEAUIShellItem@@@Z.c)
 * Callees:
 *     SHGetFolderTypeDescription @ 0x1800984D0 (SHGetFolderTypeDescription.c)
 *     GetShellFolderTypeFromItem @ 0x1800BA160 (GetShellFolderTypeFromItem.c)
 *     ?CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z @ 0x1800BCAEC (-CreateCommonFrame@@YAJPEAUIShellFolder@@W4tagLAYOUTTYPE@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 */

__int64 __fastcall GetLayoutDefinitionFromItem(unsigned int a1, IUnknown *a2, __int64 a3, void **a4)
{
  int CommonFrame; // esi
  CCommonLayoutDefinition *v9; // rcx
  unsigned int v11; // [rsp+30h] [rbp-48h] BYREF
  BOOL v12[2]; // [rsp+38h] [rbp-40h] BYREF
  __int64 v13; // [rsp+40h] [rbp-38h] BYREF
  void *v14; // [rsp+48h] [rbp-30h] BYREF
  GUID v15; // [rsp+50h] [rbp-28h] BYREF

  *a4 = 0LL;
  CommonFrame = ((__int64 (__fastcall *)(IUnknown *, _QWORD, const GUID *, GUID *, BOOL *))a2->lpVtbl[1].QueryInterface)(
                  a2,
                  0LL,
                  &BHID_SFObject,
                  &GUID_000214e6_0000_0000_c000_000000000046,
                  v12);
  if ( CommonFrame >= 0 )
  {
    CommonFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**(_QWORD **)v12 + 64LL))(
                    *(_QWORD *)v12,
                    a3,
                    &GUID_7e734121_f3b4_45f9_ad43_2fbe39e533e2,
                    &v13);
    if ( CommonFrame >= 0 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(__int64, _QWORD, GUID *, void **))(*(_QWORD *)v13 + 24LL))(
                      v13,
                      a1,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    else if ( !a1 )
    {
      CommonFrame = (*(__int64 (__fastcall **)(_QWORD, __int64, GUID *, void **))(**(_QWORD **)v12 + 64LL))(
                      *(_QWORD *)v12,
                      a3,
                      &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
                      a4);
    }
    if ( CommonFrame < 0 && !a1 && CommonFrame != -2147023673 )
    {
      v11 = 1;
      if ( (int)GetShellFolderTypeFromItem(a2, &v15) >= 0
        && (int)SHGetFolderTypeDescription(&v15, &GUID_e2ba9629_b18f_4e3a_aba5_42d879e79c80, &v14) >= 0 )
      {
        (*(void (__fastcall **)(void *, unsigned int *))(*(_QWORD *)v14 + 72LL))(v14, &v11);
        (*(void (__fastcall **)(void *))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CommonFrame = CreateCommonFrame(v9, v11, &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb, a4);
    }
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v12 + 16LL))(*(_QWORD *)v12);
  }
  return (unsigned int)CommonFrame;
}
