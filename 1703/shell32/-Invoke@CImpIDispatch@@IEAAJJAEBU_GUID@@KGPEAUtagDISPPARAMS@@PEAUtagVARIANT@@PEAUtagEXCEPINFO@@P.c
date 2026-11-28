/*
 * XREFs of ?Invoke@CImpIDispatch@@IEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18002389C
 * Callers:
 *     ?Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1800234A0 (-Invoke@CShortcut@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@.c)
 *     ?Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x1801AB7D0 (-Invoke@CBurnEventHandler@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINF.c)
 *     ?Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x180486960 (-Invoke@CShellFolderView@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO.c)
 *     ?Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18048C140 (-Invoke@CFolderItemsMultiLevel@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXC.c)
 *     ?Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PEAI@Z @ 0x18048D430 (-Invoke@CFolderItems@@UEAAJJAEBU_GUID@@KGPEAUtagDISPPARAMS@@PEAUtagVARIANT@@PEAUtagEXCEPINFO@@PE.c)
 * Callees:
 *     GetTypeInfoFromLibId @ 0x180023A7C (GetTypeInfoFromLibId.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CImpIDispatch::Invoke(
        CImpIDispatch *this,
        unsigned int a2,
        const struct _GUID *a3,
        unsigned int a4,
        unsigned __int16 a5,
        struct tagDISPPARAMS *a6,
        VARIANTARG *pvarg,
        struct tagEXCEPINFO *a8,
        unsigned int *a9)
{
  VARIANTARG *v9; // rbp
  __int64 v14; // rax
  int TypeInfoFromLibId; // edi
  __int64 v17; // r14
  _QWORD *v18; // rsi
  __int64 v19; // [rsp+50h] [rbp-28h] BYREF
  __int64 v20; // [rsp+58h] [rbp-20h] BYREF

  v9 = pvarg;
  if ( pvarg )
    VariantInit(pvarg);
  v14 = *(_QWORD *)&GUID_NULL.Data1 - *(_QWORD *)&a3->Data1;
  if ( *(_QWORD *)&GUID_NULL.Data1 == *(_QWORD *)&a3->Data1 )
    v14 = *(_QWORD *)GUID_NULL.Data4 - *(_QWORD *)a3->Data4;
  if ( v14 )
    return 2147614721LL;
  TypeInfoFromLibId = (**(__int64 (__fastcall ***)(CImpIDispatch *, _QWORD, __int64 *))this)(
                        this,
                        *((_QWORD *)this + 1),
                        &v20);
  if ( TypeInfoFromLibId >= 0 )
  {
    v17 = 0LL;
    v18 = (_QWORD *)((char *)this + 32);
    if ( !*((_QWORD *)this + 4) )
    {
      TypeInfoFromLibId = GetTypeInfoFromLibId(
                            a4,
                            *((_QWORD *)this + 2),
                            *((unsigned __int16 *)this + 12),
                            *((unsigned __int16 *)this + 13),
                            *((_QWORD *)this + 1),
                            &v19);
      if ( TypeInfoFromLibId < 0 )
        goto LABEL_10;
      if ( (*(int (__fastcall **)(__int64, __int64, VARIANTARG **))(*(_QWORD *)v19 + 64LL))(v19, 0xFFFFFFFFLL, &pvarg) < 0
        || (*(int (__fastcall **)(__int64, _QWORD, char *))(*(_QWORD *)v19 + 112LL))(
             v19,
             (unsigned int)pvarg,
             (char *)this + 32) < 0 )
      {
        *v18 = v19;
      }
      else
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 16LL))(v19);
      }
    }
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v18 + 8LL))(*v18);
    v17 = *v18;
    TypeInfoFromLibId = 0;
LABEL_10:
    if ( TypeInfoFromLibId >= 0 )
    {
      SetErrorInfo(0, 0LL);
      TypeInfoFromLibId = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, _QWORD, struct tagDISPPARAMS *, VARIANTARG *, struct tagEXCEPINFO *, unsigned int *))(*(_QWORD *)v17 + 88LL))(
                            v17,
                            v20,
                            a2,
                            a5,
                            a6,
                            v9,
                            a8,
                            a9);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)TypeInfoFromLibId;
}
