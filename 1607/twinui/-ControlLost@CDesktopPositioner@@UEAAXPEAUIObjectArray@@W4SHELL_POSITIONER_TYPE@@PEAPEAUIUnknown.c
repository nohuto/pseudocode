/*
 * XREFs of ?ControlLost@CDesktopPositioner@@UEAAXPEAUIObjectArray@@W4SHELL_POSITIONER_TYPE@@PEAPEAUIUnknown@@@Z @ 0x18005E6D0
 * Callers:
 *     <none>
 * Callees:
 *     ?_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z @ 0x18005E3B8 (-_PersistPosition@CDesktopPositioner@@AEAAJPEAUIApplicationView@@@Z.c)
 *     ?GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x180076560 (-GetAt@CEnumerableObjectCollection@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E4CD4 (-InternalRelease@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801D8F40 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDesktopPositioner::ControlLost(__int64 a1, CEnumerableObjectCollection *a2, __int64 a3, _QWORD *a4)
{
  __int64 result; // rax
  unsigned int i; // ebx
  int (*v8)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **); // rax
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  struct IApplicationView *v10; // [rsp+68h] [rbp+20h] BYREF

  *a4 = 0LL;
  result = (*(__int64 (__fastcall **)(CEnumerableObjectCollection *, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v9);
  for ( i = 0; i < v9; ++i )
  {
    v10 = 0LL;
    Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
    v8 = *(int (**)(CEnumerableObjectCollection *__hidden, unsigned int, const struct _GUID *, void **))(*(_QWORD *)a2 + 32LL);
    if ( v8 == CEnumerableObjectCollection::GetAt )
      CEnumerableObjectCollection::GetAt(a2, i, &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea, (void **)&v10);
    else
      ((void (__fastcall *)(CEnumerableObjectCollection *, _QWORD, GUID *, struct IApplicationView **))v8)(
        a2,
        i,
        &GUID_9ac0b5c8_1484_4c5b_9533_4134a0f97cea,
        &v10);
    CDesktopPositioner::_PersistPosition((CDesktopPositioner *)(a1 - 96), v10);
    result = Microsoft::WRL::ComPtr<IApplicationView>::InternalRelease(&v10);
  }
  return result;
}
