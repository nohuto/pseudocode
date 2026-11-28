/*
 * XREFs of sub_1801FC150 @ 0x1801FC150
 * Callers:
 *     sub_1801FD730 @ 0x1801FD730 (sub_1801FD730.c)
 *     sub_1801FD7C0 @ 0x1801FD7C0 (sub_1801FD7C0.c)
 *     sub_1801FD850 @ 0x1801FD850 (sub_1801FD850.c)
 *     sub_1801FF010 @ 0x1801FF010 (sub_1801FF010.c)
 *     sub_1801FF090 @ 0x1801FF090 (sub_1801FF090.c)
 *     sub_1801FF110 @ 0x1801FF110 (sub_1801FF110.c)
 *     sub_180201800 @ 0x180201800 (sub_180201800.c)
 *     sub_1803CE190 @ 0x1803CE190 (sub_1803CE190.c)
 *     sub_1803D0B80 @ 0x1803D0B80 (sub_1803D0B80.c)
 *     sub_1803D1000 @ 0x1803D1000 (sub_1803D1000.c)
 *     sub_180419370 @ 0x180419370 (sub_180419370.c)
 *     sub_180419440 @ 0x180419440 (sub_180419440.c)
 *     sub_180419510 @ 0x180419510 (sub_180419510.c)
 *     sub_1804195A0 @ 0x1804195A0 (sub_1804195A0.c)
 *     sub_180419670 @ 0x180419670 (sub_180419670.c)
 *     sub_18041EC30 @ 0x18041EC30 (sub_18041EC30.c)
 *     sub_18041ECB0 @ 0x18041ECB0 (sub_18041ECB0.c)
 *     sub_18041ED30 @ 0x18041ED30 (sub_18041ED30.c)
 *     sub_18041EDB0 @ 0x18041EDB0 (sub_18041EDB0.c)
 *     sub_18041EE30 @ 0x18041EE30 (sub_18041EE30.c)
 *     sub_180465BA0 @ 0x180465BA0 (sub_180465BA0.c)
 *     sub_180466960 @ 0x180466960 (sub_180466960.c)
 *     sub_180500D50 @ 0x180500D50 (sub_180500D50.c)
 *     sub_180501F90 @ 0x180501F90 (sub_180501F90.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1801FC150(__int64 a1, volatile signed __int32 *a2)
{
  signed __int32 v2; // r8d
  __int64 result; // rax
  __int64 v4; // rcx
  signed __int32 v5; // [rsp+30h] [rbp+8h] BYREF

  v2 = *(_DWORD *)(a1 + 40);
  v5 = -2;
  result = (unsigned int)_InterlockedCompareExchange(&v5, v2, -2);
  if ( v5 == 3 )
  {
    result = (unsigned int)_InterlockedCompareExchange(a2, *(_DWORD *)(a1 + 44), *a2);
    v4 = *(_QWORD *)(a1 + 32);
    if ( v4 )
      return SetRestrictedErrorInfo(v4);
  }
  else
  {
    *a2 = 0;
  }
  return result;
}
