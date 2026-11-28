/*
 * XREFs of ?GetCloudExperienceHostResultFromString@@YA?AW4CloudExperienceHostResult@@PEBG@Z @ 0x18049F8AC
 * Callers:
 *     ?GetCloudExperienceHostResult@@YA?AW4CloudExperienceHostResult@@XZ @ 0x18049F81C (-GetCloudExperienceHostResult@@YA-AW4CloudExperienceHostResult@@XZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetCloudExperienceHostResultFromString(const wchar_t *result)
{
  unsigned int v2; // ebx

  v2 = 1;
  if ( CompareStringOrdinal(Details::c_CloudExperienceHostResultMap[0], -1, result, -1, 1) == 2 )
  {
    return 0;
  }
  else if ( CompareStringOrdinal(Details::c_CloudExperienceHostResultMap[2], -1, result, -1, 1) == 2 )
  {
    return 2;
  }
  return v2;
}
