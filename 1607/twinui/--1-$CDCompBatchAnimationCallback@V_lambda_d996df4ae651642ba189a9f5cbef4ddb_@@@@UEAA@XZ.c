/*
 * XREFs of ??1?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAA@XZ @ 0x18052F230
 * Callers:
 *     ??_E?$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z @ 0x18052F510 (--_E-$CDCompBatchAnimationCallback@V_lambda_d996df4ae651642ba189a9f5cbef4ddb_@@@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ @ 0x180530FF0 (-InternalRelease@-$ComPtr@VWindowArrangementView@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::~CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>(
        __int64 a1)
{
  __int64 result; // rax

  *(_QWORD *)a1 = &CDCompBatchAnimationCallback<_lambda_d996df4ae651642ba189a9f5cbef4ddb_>::`vftable';
  result = Microsoft::WRL::ComPtr<WindowArrangementView>::InternalRelease(a1 + 16);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
