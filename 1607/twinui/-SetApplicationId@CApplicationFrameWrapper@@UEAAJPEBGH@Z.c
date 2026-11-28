/*
 * XREFs of ?SetApplicationId@CApplicationFrameWrapper@@UEAAJPEBGH@Z @ 0x1800BDD00
 * Callers:
 *     _lambda_a5c2f9757d42becb7fc0bd2f77561c51_::operator() @ 0x18016CF44 (_lambda_a5c2f9757d42becb7fc0bd2f77561c51_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CApplicationFrameWrapper::SetApplicationId(
        CApplicationFrameWrapper *this,
        const unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, const unsigned __int16 *))(**((_QWORD **)this + 10) + 72LL))(
           *((_QWORD *)this + 10),
           a2);
}
