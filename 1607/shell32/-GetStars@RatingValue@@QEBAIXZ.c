/*
 * XREFs of ?GetStars@RatingValue@@QEBAIXZ @ 0x1801B1EE4
 * Callers:
 *     ?_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803E92DC (-_DrawEditStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 *     ?_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z @ 0x1803E9430 (-_DrawRestStars@CRatingsControl@@AEAAXPEAUHDC__@@AEBURatingValue@@PEBUtagRECT@@H@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall RatingValue::GetStars(RatingValue *this)
{
  unsigned int v1; // edx
  __int64 result; // rax
  unsigned int *v3; // rcx

  v1 = *(_DWORD *)this;
  result = 5LL;
  v3 = (unsigned int *)&unk_18064A4E4;
  do
  {
    if ( v1 >= *v3 )
      break;
    result = (unsigned int)(result - 1);
    --v3;
  }
  while ( (_DWORD)result );
  return result;
}
