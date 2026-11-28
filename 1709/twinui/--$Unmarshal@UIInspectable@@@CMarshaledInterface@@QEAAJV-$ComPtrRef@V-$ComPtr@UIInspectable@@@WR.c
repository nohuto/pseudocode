/*
 * XREFs of ??$Unmarshal@UIInspectable@@@CMarshaledInterface@@QEAAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18017D6A0
 * Callers:
 *     _lambda_b74e62825c499183f7bb05b8d09bb3f6_::operator() @ 0x18017E210 (_lambda_b74e62825c499183f7bb05b8d09bb3f6_--operator().c)
 *     _lambda_31f8acb65e5fd04f2419dd70fb8ff495_::operator() @ 0x1803559F4 (_lambda_31f8acb65e5fd04f2419dd70fb8ff495_--operator().c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___::Run @ 0x18035C800 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_7c0dbebcf8d9109fc3825079753ae60e___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___::Run @ 0x1803611D0 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_0a2d047b332e6101fd54da92b14d0a67___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___::Run @ 0x180361240 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_53715bea0934c8e4224e6c7e9c855490___--Run.c)
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___::Run @ 0x180364290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_319e580b8c8fe99d3abe75e08ddebadc___--Run.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ @ 0x1800825F0 (-InternalRelease@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CMarshaledInterface::Unmarshal<IInspectable>(
        CMarshaledInterface *this,
        Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<IInspectable> > pp)
{
  Microsoft::WRL::ComPtr<IInspectable>::InternalRelease(pp.ptr_);
  return CMarshaledInterface::_Unmarshal(this, &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90, (void **)&pp.ptr_->ptr_, 0);
}
