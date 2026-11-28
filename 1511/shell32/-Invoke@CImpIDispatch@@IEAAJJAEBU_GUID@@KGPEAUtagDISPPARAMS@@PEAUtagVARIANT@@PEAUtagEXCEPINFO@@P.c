/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801171B4
 * Callers:
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180117950 (-Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@.c)
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18022C650 (-Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1805342C0 (-Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1805364F0 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18053A390 (-Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PE.c)
 * Callees:
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     GetTypeInfoFromLibId @ 0x1801173D4 (GetTypeInfoFromLibId.c)
 *     ?Release@CShellDispatch@@UEAAKXZ @ 0x1801178F0 (-Release@CShellDispatch@@UEAAKXZ.c)
 */

__int64 __fastcall CImpIDispatch::Invoke(
        CImpIDispatch *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        __int64 a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // rbp
  __int64 v14; // rax
  int TypeInfoFromLibId; // esi
  __int64 v17; // r15
  unsigned int (__fastcall *v18)(CShellDispatch *__hidden); // rdi
  _QWORD *v19; // r14
  __int64 v20; // [rsp+40h] [rbp-38h] BYREF
  CShellDispatch *v21; // [rsp+48h] [rbp-30h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  if ( v14 )
    return 2147614721LL;
  TypeInfoFromLibId = (**(__int64 (__fastcall ***)(CImpIDispatch *, _QWORD, CShellDispatch **))this)(
                        this,
                        *((_QWORD *)this + 1),
                        &v21);
  if ( TypeInfoFromLibId >= 0 )
  {
    v17 = 0LL;
    v19 = (_QWORD *)((char *)this + 32);
    if ( !*((_QWORD *)this + 4) )
    {
      TypeInfoFromLibId = GetTypeInfoFromLibId(
                            a4,
                            *((_QWORD *)this + 2),
                            *((unsigned __int16 *)this + 12),
                            *((unsigned __int16 *)this + 13),
                            *((_QWORD *)this + 1),
                            &v20);
      if ( TypeInfoFromLibId < 0 )
      {
LABEL_12:
        if ( TypeInfoFromLibId >= 0 )
        {
          SetErrorInfo(0, 0LL);
          TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, CShellDispatch *, _QWORD, _QWORD, __int64, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v17 + 88LL))(
                                v17,
                                v21,
                                a2,
                                a5,
                                a6,
                                v9,
                                a8,
                                a9);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
        }
        v18 = *(unsigned int (__fastcall **)(CShellDispatch *__hidden))(*(_QWORD *)v21 + 16LL);
        if ( v18 == CShellDispatch::Release )
          CShellDispatch::Release(v21);
        else
          v18(v21);
        return (unsigned int)TypeInfoFromLibId;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v20 + 64LL))(v20, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v20 + 112LL))(v20, (unsigned int)pvarg, v19) < 0 )
      {
        *v19 = v20;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v19 + 8LL))(*v19);
    v17 = *v19;
    TypeInfoFromLibId = 0;
    goto LABEL_12;
  }
  return (unsigned int)TypeInfoFromLibId;
}
