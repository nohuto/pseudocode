/*
 * XREFs of ?SqmScaleFactorChanged@ScaleFactorInfo@@KAXW4ContextOperation@1@I@Z @ 0x18059C7BC
 * Callers:
 *     ?UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z @ 0x1801A7744 (-UpdateScaleFactor@ScaleFactorInfo@@QEAAXI@Z.c)
 *     ?RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ @ 0x1801A77D8 (-RemoveStaleScaleFactors@ScaleFactorInfo@@QEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801CDF0C (memset_0.c)
 */

__int64 __fastcall ScaleFactorInfo::SqmScaleFactorChanged(__int64 a1, int a2)
{
  int v3; // edi
  __int64 result; // rax
  _DWORD v5[12]; // [rsp+20h] [rbp-48h] BYREF

  v3 = a1;
  result = WinSqmIsOptedIn(a1);
  if ( (_DWORD)result )
  {
    memset_0(v5, 0, sizeof(v5));
    v5[10] = 0;
    v5[2] = v3;
    v5[0] = 1;
    v5[6] = a2;
    v5[4] = 1;
    v5[8] = 1;
    return WinSqmAddToStream(0LL, 12035LL, 3LL, v5);
  }
  return result;
}
