/*
 * XREFs of ?GetRegColor@@YAKKPEBGPEAK@Z @ 0x1803AE234
 * Callers:
 *     ?_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z @ 0x1800CA720 (-_OnLVNotify@CListViewHost@@AEAA_JPEAUtagNMLISTVIEW@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall GetRegColor(unsigned int a1, const unsigned __int16 *a2, unsigned int *a3)
{
  int v6; // [rsp+30h] [rbp-18h] BYREF

  if ( *a3 == -1 )
  {
    v6 = 4;
    if ( (int)SKGetValueW(1LL, 0LL, a2, 0LL, a3, &v6) < 0 )
      *a3 = a1;
  }
  return *a3;
}
