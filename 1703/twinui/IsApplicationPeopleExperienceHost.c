/*
 * XREFs of IsApplicationPeopleExperienceHost @ 0x1800BAFE0
 * Callers:
 *     ?_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplicationViewTitlebarConfiguration@@@Z @ 0x18006EA10 (-_CreateTitlebarConfiguration@CDesktopPositioner@@AEAAJPEAUIApplicationView@@PEAPEAUIApplication.c)
 * Callees:
 *     <none>
 */

char __fastcall IsApplicationPeopleExperienceHost(const wchar_t *appId)
{
  char v1; // bl

  v1 = 1;
  if ( CompareStringOrdinal(appId, -1, L"Microsoft.Windows.PeopleExperienceHost_cw5n1h2txyewy!App", -1, 1) != 2 )
    return CompareStringOrdinal(appId, -1, L"PeopleExperienceHostVS_1sybxpkk05vjp!App", -1, 1) == 2;
  return v1;
}
