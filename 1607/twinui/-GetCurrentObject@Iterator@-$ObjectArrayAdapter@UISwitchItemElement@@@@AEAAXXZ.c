/*
 * XREFs of ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UISwitchItemElement@@@@AEAAXXZ @ 0x180011B48
 * Callers:
 *     ?BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ @ 0x180010D10 (-BeginAnimation@MultitaskingViewAnimationCoordinatorBase@@UEAAJXZ.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UISwitchItemElement@@@@QEAA@QEAV1@I@Z @ 0x180011BE0 (--0Iterator@-$ObjectArrayAdapter@UISwitchItemElement@@@@QEAA@QEAV1@I@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007B14 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180101308 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

int __fastcall ObjectArrayAdapter<ISwitchItemElement>::Iterator::GetCurrentObject(unsigned int *a1)
{
  __int64 *v1; // rdi
  __int64 v3; // rcx
  __int64 i; // rax
  CEnumerableObjectCollection *v5; // rsi
  __int64 v6; // rdx
  int (*v7)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  int v9; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v1 = (__int64 *)(a1 + 2);
  v3 = *((_QWORD *)a1 + 1);
  if ( v3 )
  {
    *v1 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  for ( i = *((_QWORD *)a1 + 2); *a1 < *(_DWORD *)(i + 8); i = *((_QWORD *)a1 + 2) )
  {
    v5 = (CEnumerableObjectCollection *)**((_QWORD **)a1 + 2);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v1);
    v6 = *a1;
    v7 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)v5 + 32LL);
    if ( v7 == CEnumerableObjectCollection::GetAt )
      LODWORD(i) = CEnumerableObjectCollection::GetAt(v5, v6, &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe, (void **)v1);
    else
      LODWORD(i) = ((__int64 (__fastcall *)(CEnumerableObjectCollection *, __int64, GUID *, __int64 *))v7)(
                     v5,
                     v6,
                     &GUID_201ffda2_74a1_4fc8_a4a6_a65a1636d3fe,
                     v1);
    if ( (int)i >= 0 )
      break;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x32,
      (unsigned int)"Shell\\inc\\ObjectArrayAdapter.h",
      (const char *)(unsigned int)i,
      v9);
    ++*a1;
  }
  return i;
}
