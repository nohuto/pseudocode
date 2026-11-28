/*
 * XREFs of _lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_ @ 0x18010FE00
 * Callers:
 *     _lambda_b1de11e24e1ab9024992bc9d48a7a3d5_::operator() @ 0x18011012C (_lambda_b1de11e24e1ab9024992bc9d48a7a3d5_--operator().c)
 *     ??_G?$CTaskWrapper@V_lambda_96f1580a475abedb5b0ccd0a97f888b6_@@@ComTaskPool@Internal@Windows@@UEAAPEAXI@Z @ 0x180110670 (--_G-$CTaskWrapper@V_lambda_96f1580a475abedb5b0ccd0a97f888b6_@@@ComTaskPool@Internal@Windows@@UE.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18005F028 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180112960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall lambda_96f1580a475abedb5b0ccd0a97f888b6_::__lambda_96f1580a475abedb5b0ccd0a97f888b6_(__int64 a1)
{
  __int64 result; // rax
  __int64 v3; // rcx

  result = Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)(a1 + 24));
  v3 = *(_QWORD *)(a1 + 8);
  if ( v3 )
  {
    *(_QWORD *)(a1 + 8) = 0LL;
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return result;
}
