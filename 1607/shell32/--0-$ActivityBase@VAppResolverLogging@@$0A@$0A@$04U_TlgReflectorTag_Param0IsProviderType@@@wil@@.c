/*
 * XREFs of ??0?$ActivityBase@VAppResolverLogging@@$0A@$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x1800AA564
 * Callers:
 *     _lambda_eb2a12295e864ed1145c800c2c4416cb_::operator() @ 0x1800A43FC (_lambda_eb2a12295e864ed1145c800c2c4416cb_--operator().c)
 *     ?CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z @ 0x1800F94A0 (-CortanaOnJumpListChangeNotify@CAppResolverCacheManager@@AEAAXPEBG@Z.c)
 *     _lambda_225b3f908421449566cd64e57784a50e_::operator() @ 0x180125270 (_lambda_225b3f908421449566cd64e57784a50e_--operator().c)
 * Callees:
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

__int64 __fastcall wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>(
        __int64 a1,
        __int64 a2)
{
  __int64 v2; // rbx
  _QWORD *v4; // rcx
  __int64 result; // rax

  v2 = a1 + 56;
  *(_QWORD *)a1 = &wil::ActivityBase<AppResolverLogging,0,0,5,_TlgReflectorTag_Param0IsProviderType>::`vftable';
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 40) = a1 + 96;
  *(_QWORD *)(a1 + 16) = a1;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_DWORD *)(a1 + 32) = 0;
  *(_QWORD *)(a1 + 48) = a1 + 56;
  v4 = (_QWORD *)(a1 + 136);
  *(_DWORD *)v2 = 0;
  *(_BYTE *)(v2 + 4) = 0;
  *(_QWORD *)(v2 + 48) = a2;
  *(_BYTE *)(v2 + 64) = 0;
  *(_DWORD *)(v2 + 40) = 0;
  *(_QWORD *)(v2 + 56) = 0LL;
  *(_QWORD *)(v2 + 72) = 1LL;
  v4[18] = 0LL;
  v4[19] = 0LL;
  memset_0(v4, 0, 0x90uLL);
  *(_QWORD *)(v2 + 240) = 0LL;
  result = a1;
  *(_QWORD *)(a1 + 304) = 0LL;
  return result;
}
