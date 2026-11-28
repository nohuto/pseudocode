/*
 * XREFs of ?Release@?$ClassFactory@VNil@Details@WRL@Microsoft@@V1234@V1234@$0A@@WRL@Microsoft@@UEAAKXZ @ 0x1800B8930
 * Callers:
 *     <none>
 * Callees:
 *     ?SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z @ 0x1800402F8 (-SafeDecrementReferenceMultiThread@ATL@@YAKPEAJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800404D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::ClassFactory<Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,0>::Release(
        __int64 a1)
{
  unsigned int v1; // edi
  _BYTE *v2; // r10
  int v3; // ebx
  bool v4; // zf

  v1 = ATL::SafeDecrementReferenceMultiThread((int *)(a1 + 12));
  if ( v1 )
  {
    if ( (v2[20] & 6) != 0 )
      return v1;
    v4 = v1 == 1;
  }
  else
  {
    v3 = *((_DWORD *)v2 + 5);
    (*(void (__fastcall **)(_BYTE *, __int64))(*(_QWORD *)v2 + 40LL))(v2, 1LL);
    v4 = (v3 & 5) == 5;
  }
  if ( v4 )
    (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                         + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
  return v1;
}
