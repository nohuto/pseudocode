/*
 * XREFs of VerifyPackageRelativeApplicationId @ 0x1800B9A50
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z @ 0x18001A0B0 (-FormatApplicationUserModelId@Internal@ARI@@YAJPEBG0PEAIPEAG@Z.c)
 */

LONG __stdcall VerifyPackageRelativeApplicationId(PCWSTR packageRelativeApplicationId)
{
  LONG result; // eax
  int v2; // [rsp+30h] [rbp+8h] BYREF

  if ( !packageRelativeApplicationId )
    return 87;
  v2 = 0;
  result = ARI::Internal::FormatApplicationUserModelId(
             (ARI::Internal *)L"abc_1234567890abc",
             (ReservedForLocalUse *)packageRelativeApplicationId,
             (unsigned __int16 *)&v2,
             0LL);
  if ( result == 122 )
    return 0;
  return result;
}
