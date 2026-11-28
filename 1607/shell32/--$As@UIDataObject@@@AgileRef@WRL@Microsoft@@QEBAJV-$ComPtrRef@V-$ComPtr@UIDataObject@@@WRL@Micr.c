/*
 * XREFs of ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x1803165F4
 * Callers:
 *     _lambda_73d146a6ae7e5c0e996fddb438b1987e_::operator() @ 0x1803169F8 (_lambda_73d146a6ae7e5c0e996fddb438b1987e_--operator().c)
 *     _lambda_b311521e651b9c684697f1d21c48f00a_::operator() @ 0x180316B10 (_lambda_b311521e651b9c684697f1d21c48f00a_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180001FD8 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801B2170 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Microsoft::WRL::AgileRef::As<IDataObject>(_QWORD *a1, __int64 *a2)
{
  __int64 result; // rax

  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(a2);
  result = 0LL;
  *a2 = 0LL;
  if ( *a1 )
    return (*(__int64 (__fastcall **)(_QWORD, GUID *, __int64 *))(*(_QWORD *)*a1 + 24LL))(
             *a1,
             &GUID_0000010e_0000_0000_c000_000000000046,
             a2);
  return result;
}
