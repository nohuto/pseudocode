/*
 * XREFs of ?_LoadPVLInfo@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006B088
 * Callers:
 *     ?_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ @ 0x18006AA28 (-_EnsureDevice@CSwitchThumbnailDeviceManager@@AEAAJXZ.c)
 * Callees:
 *     ?_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z @ 0x18006ADBC (-_LoadPVLInfoForTarget@CSwitchThumbnailDeviceManager@@AEAAJW4DCompThumbnailAnimation@@HH@Z.c)
 *     __security_check_cookie @ 0x1800FE760 (__security_check_cookie.c)
 */

__int64 __fastcall CSwitchThumbnailDeviceManager::_LoadPVLInfo(CSwitchThumbnailDeviceManager *this)
{
  __int64 result; // rax
  unsigned int *p_iStoryboard; // rbx
  unsigned int v4; // esi
  CSwitchThumbnailDeviceManager::_LoadPVLInfo::__l5::<unnamed_type_rgPVLTargets> rgPVLTargets[28]; // [rsp+20h] [rbp-E0h] BYREF

  result = 0LL;
  if ( !this->_rgPVLInfo._celem )
  {
    p_iStoryboard = (unsigned int *)&rgPVLTargets[0].iStoryboard;
    v4 = 0;
    *(__m128i *)&rgPVLTargets[0].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[2].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[1].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[5].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[4].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[8].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[6].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[10].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[9].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[13].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[12].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[16].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[14].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[18].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[17].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[21].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[20].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[24].animation = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[22].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[26].iTarget = _mm_load_si128((const __m128i *)&_xmm);
    *(__m128i *)&rgPVLTargets[25].iStoryboard = _mm_load_si128((const __m128i *)&_xmm);
    do
    {
      if ( (int)result < 0 )
        break;
      result = CSwitchThumbnailDeviceManager::_LoadPVLInfoForTarget(
                 this,
                 (DCompThumbnailAnimation)*(p_iStoryboard - 1),
                 *p_iStoryboard,
                 p_iStoryboard[1]);
      ++v4;
      p_iStoryboard += 3;
    }
    while ( v4 < 0x1C );
  }
  return result;
}
