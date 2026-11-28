/*
 * XREFs of ?SetRemoveOperationDeferral@CAppointmentHostedWindowActivationInfo@@QEAAJPEAV?$AsyncDeferral@V?$CBasicResult@E$0A@@Internal@Windows@@@Internal@Windows@@@Z @ 0x1802B588C
 * Callers:
 *     _lambda_3c8db86888db6e0072050c9bcd035c12_::operator() @ 0x1802B0140 (_lambda_3c8db86888db6e0072050c9bcd035c12_--operator().c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x180006FAC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1801AAFD4 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall CAppointmentHostedWindowActivationInfo::SetRemoveOperationDeferral(__int64 a1, _QWORD *a2)
{
  _QWORD *v5; // rax
  _QWORD *v6; // rbx

  if ( *(_DWORD *)(a1 + 168) )
    return 2147549183LL;
  *(_DWORD *)(a1 + 168) = 2;
  v5 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  v6 = v5;
  if ( v5 )
  {
    *v5 = *a2;
    v5[1] = a2[1];
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef(v5 + 1);
  }
  else
  {
    v6 = 0LL;
  }
  *(_QWORD *)(a1 + 184) = v6;
  return v6 == 0LL ? 0x8007000E : 0;
}
