/*
 * XREFs of ?_Remember@CPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180406EA0
 * Callers:
 *     ?_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z @ 0x180407030 (-_Remember@CSaveDialogPreviewMetadataInner@@MEAAXPEAVCMetadataElement@@@Z.c)
 * Callees:
 *     ?SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z @ 0x18003F16C (-SetCurrentValue@CMetadataElement@@QEAAJPEAUIUnknown@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?IsModified@CEditElement@@QEAAHXZ @ 0x18040F490 (-IsModified@CEditElement@@QEAAHXZ.c)
 */

void __fastcall CPreviewMetadataInner::_Remember(void **this, struct CMetadataElement *a2)
{
  CEditElement *v4; // rcx
  int IsModified; // eax
  __int64 v6; // rax
  __int64 v7; // rdi
  HRESULT v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rdi
  int v12; // eax
  struct IUnknown *v13; // [rsp+30h] [rbp-38h] BYREF
  __int64 v14; // [rsp+38h] [rbp-30h] BYREF

  v4 = (CEditElement *)*((_QWORD *)a2 + 30);
  if ( v4 )
    IsModified = CEditElement::IsModified(v4);
  else
    IsModified = 0;
  if ( IsModified )
  {
    v6 = *((_QWORD *)a2 + 30);
    v7 = *(_QWORD *)(v6 + 368);
    v8 = v7
       ? (*(__int64 (__fastcall **)(__int64, GUID *, __int64 *))(*(_QWORD *)v7 + 128LL))(
           v7,
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v14)
       : (***(unsigned __int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))(v6 + 352))(
           *(_QWORD *)(v6 + 352),
           &GUID_f917bc8a_1bba_4478_a245_1bde03eb9431,
           &v14);
    if ( v8 >= 0 )
    {
      v9 = this + 29;
      if ( !this[29] )
        v8 = PSCreatePropertyChangeArray(0LL, 0LL, 0LL, 0, &GUID_380f5cad_1b5e_42f2_805d_637fd392d31e, this + 29);
      if ( *v9 )
        v8 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 56LL))(*v9, v14);
      if ( v8 >= 0 )
      {
        v10 = *((_QWORD *)a2 + 30);
        v11 = *(_QWORD *)(v10 + 368);
        if ( v11 )
          v12 = (*(__int64 (__fastcall **)(__int64, GUID *, struct IUnknown **))(*(_QWORD *)v11 + 128LL))(
                  v11,
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v13);
        else
          v12 = (***(__int64 (__fastcall ****)(_QWORD, GUID *, struct IUnknown **))(v10 + 352))(
                  *(_QWORD *)(v10 + 352),
                  &GUID_7af7f355_1066_4e17_b1f2_19fe2f099cd2,
                  &v13);
        if ( v12 >= 0 )
        {
          CMetadataElement::SetCurrentValue((IUnknown **)a2, v13);
          ((void (__fastcall *)(struct IUnknown *))v13->lpVtbl->Release)(v13);
        }
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
    }
  }
}
