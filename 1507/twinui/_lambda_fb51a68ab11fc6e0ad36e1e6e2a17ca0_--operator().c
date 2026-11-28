/*
 * XREFs of _lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator() @ 0x180268A60
 * Callers:
 *     _lambda_33a8cdf66add981a1864a54fdceb8e27_::operator() @ 0x180268AFC (_lambda_33a8cdf66add981a1864a54fdceb8e27_--operator().c)
 *     _lambda_53051101eb6ad34d656efdc329691673_::operator() @ 0x1803B9DA0 (_lambda_53051101eb6ad34d656efdc329691673_--operator().c)
 *     _lambda_ad3254903500959129db0626a28e8085_::operator() @ 0x1803BAB34 (_lambda_ad3254903500959129db0626a28e8085_--operator().c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall lambda_fb51a68ab11fc6e0ad36e1e6e2a17ca0_::operator()(__int64 a1, unsigned int a2, _DWORD *a3)
{
  __int64 result; // rax

  result = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, _QWORD))(**(_QWORD **)(**(_QWORD **)a1 + 56LL)
                                                                             + 128LL))(
             *(_QWORD *)(**(_QWORD **)a1 + 56LL),
             a2,
             **(unsigned int **)(a1 + 8),
             **(_QWORD **)(a1 + 16),
             **(_QWORD **)(a1 + 24));
  if ( (int)result >= 0 )
    *a3 = a2 + ***(_DWORD ***)(a1 + 24);
  return result;
}
