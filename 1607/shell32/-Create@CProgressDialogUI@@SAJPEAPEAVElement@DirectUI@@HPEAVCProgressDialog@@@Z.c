/*
 * XREFs of ?Create@CProgressDialogUI@@SAJPEAPEAVElement@DirectUI@@HPEAVCProgressDialog@@@Z @ 0x180024DE4
 * Callers:
 *     ?_SyncThreadProc@CProgressDialog@@AEAAKXZ @ 0x1800226E0 (-_SyncThreadProc@CProgressDialog@@AEAAKXZ.c)
 * Callees:
 *     ?QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180024C60 (-QueryInterface@CProgressTimer@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180051CB0 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CProgressDialogUI::Create(
        struct DirectUI::Element **a1,
        unsigned __int64 a2,
        struct CProgressDialog *a3)
{
  int v5; // r14d
  unsigned int v6; // esi
  DirectUI::HWNDElement *v7; // rax
  DirectUI::HWNDElement *v8; // rbx
  CProgressTimer *v9; // rcx
  void **v10; // r8
  HRESULT (__fastcall *v11)(CProgressTimer *, const struct _GUID *, void **); // rax

  *a1 = 0LL;
  v5 = a2;
  v6 = -2147024882;
  v7 = (DirectUI::HWNDElement *)DirectUI::HAllocAndZero((DirectUI *)0x278, a2);
  v8 = v7;
  if ( v7 )
  {
    DirectUI::HWNDElement::HWNDElement(v7);
    *(_QWORD *)v8 = &CProgressDialogUI::`vftable';
    *((_QWORD *)v8 + 45) = 0LL;
    *((_DWORD *)v8 + 101) = 0;
    *((_DWORD *)v8 + 140) = 0;
    *((_QWORD *)v8 + 37) = 0LL;
    v6 = 0;
    *((_DWORD *)v8 + 92) = v5;
    *((_QWORD *)v8 + 31) = a3;
    _InterlockedIncrement((volatile signed __int32 *)a3 + 18);
    v9 = (CProgressTimer *)*((_QWORD *)a3 + 10);
    v10 = (void **)((char *)v8 + 464);
    v11 = **(HRESULT (__fastcall ***)(CProgressTimer *, const struct _GUID *, void **))v9;
    if ( v11 == CProgressTimer::QueryInterface )
      CProgressTimer::QueryInterface(v9, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v10);
    else
      v11(v9, &GUID_bddc4e42_14a4_47d3_ae67_145b979c65e8, v10);
    *a1 = v8;
  }
  return v6;
}
