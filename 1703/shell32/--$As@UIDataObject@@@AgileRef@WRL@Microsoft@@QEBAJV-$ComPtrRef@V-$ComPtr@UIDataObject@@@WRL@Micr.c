/*
 * XREFs of ??$As@UIDataObject@@@AgileRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIDataObject@@@WRL@Microsoft@@@Details@12@@Z @ 0x18026B3D8
 * Callers:
 *     _lambda_6ca116f2dbb13588ebc8d94fa515f4ec_::operator() @ 0x18026B728 (_lambda_6ca116f2dbb13588ebc8d94fa515f4ec_--operator().c)
 *     _lambda_e6e24f98fcf92837a8ecfab4a68d93bd_::operator() @ 0x18026B7C0 (_lambda_e6e24f98fcf92837a8ecfab4a68d93bd_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180002988 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1801122D0 (_guard_dispatch_icall_nop.c)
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
