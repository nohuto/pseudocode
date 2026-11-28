/*
 * XREFs of ?ShowPenSection@@YA_NXZ @ 0x18002C59C
 * Callers:
 *     ?get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C970 (-get_IsApplicable@CFindMyPenDescriptionHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002C990 (-get_IsApplicable@CFindMyPenInvalidLocationHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA10 (-get_IsApplicable@CFindMyPenLinkHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 *     ?get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z @ 0x18002CA90 (-get_IsApplicable@CFindMyPenTimeInfoHandler@DataModel@SystemSettings@@EEAAJPEAE@Z.c)
 * Callees:
 *     ?GetCurrentState@@YA?AW4CurrentState@@XZ @ 0x18002BE58 (-GetCurrentState@@YA-AW4CurrentState@@XZ.c)
 *     ?UserCanSeeLocation@@YA_NXZ @ 0x18002C7F8 (-UserCanSeeLocation@@YA_NXZ.c)
 */

char ShowPenSection(void)
{
  char CurrentState; // bl
  bool CanSeeLocation; // cl
  char result; // al

  CurrentState = GetCurrentState();
  CanSeeLocation = UserCanSeeLocation();
  result = 0;
  if ( (CurrentState & 0x20) != 0 || CanSeeLocation )
    return 1;
  return result;
}
