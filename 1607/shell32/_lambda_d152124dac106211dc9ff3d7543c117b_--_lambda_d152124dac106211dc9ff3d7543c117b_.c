/*
 * XREFs of _lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_ @ 0x18049B938
 * Callers:
 *     ExecuteItemCommandAsync @ 0x18049EDCC (ExecuteItemCommandAsync.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180030A4C (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??0CMarshaledInterface@@QEAA@AEBV0@@Z @ 0x18011D4B4 (--0CMarshaledInterface@@QEAA@AEBV0@@Z.c)
 */

__int64 __fastcall lambda_d152124dac106211dc9ff3d7543c117b_::_lambda_d152124dac106211dc9ff3d7543c117b_(
        __int64 a1,
        const struct CMarshaledInterface *a2,
        const struct CMarshaledInterface *a3,
        _QWORD *a4,
        _QWORD *a5,
        _QWORD *a6,
        _DWORD *a7,
        __int64 a8)
{
  __int64 result; // rax

  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)a1, a2);
  CMarshaledInterface::CMarshaledInterface((CMarshaledInterface *)(a1 + 8), a3);
  *(_QWORD *)(a1 + 16) = *a4;
  *(_QWORD *)(a1 + 24) = *a5;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 24));
  *(_QWORD *)(a1 + 32) = *a6;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)(a1 + 32));
  *(_DWORD *)(a1 + 40) = *a7;
  *(_OWORD *)(a1 + 48) = *(_OWORD *)a8;
  result = a1;
  *(_QWORD *)(a1 + 64) = *(_QWORD *)(a8 + 16);
  return result;
}
