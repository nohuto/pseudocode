/*
 * XREFs of ??$CheckAndReportError@$$CBG$04@@YAJJAEAY04$$CBG@Z @ 0x180360074
 * Callers:
 *     ?GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xaml@UI@Windows@@@Z @ 0x180363850 (-GetCustomProperty@CObservableItemCollection@@UEAAJPEAUHSTRING__@@PEAPEAUICustomProperty@Data@Xa.c)
 *     ?SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x180366A30 (-SetCustomPropertyProvider@CObservableItem@@UEAAJW4CustomPropertyProviderType@Storage@Internal@W.c)
 *     ?SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@Internal@Windows@@PEAUICustomPropertyProvider@Data@Xaml@UI@5@@Z @ 0x180366C30 (-SetCustomPropertyProvider@CObservableItemCollection@@UEAAJW4CustomPropertyProviderType@Storage@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndReportError<unsigned short const,5>(__int64 a1, __int64 a2)
{
  RoOriginateErrorW(2147942487LL, 4LL, a2);
  return 2147942487LL;
}
