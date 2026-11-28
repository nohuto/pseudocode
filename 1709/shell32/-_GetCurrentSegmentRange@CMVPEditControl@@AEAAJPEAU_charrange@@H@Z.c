/*
 * XREFs of ?_GetCurrentSegmentRange@CMVPEditControl@@AEAAJPEAU_charrange@@H@Z @ 0x1802C80BC
 * Callers:
 *     ?OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C5DB0 (-OnItemPreview@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z @ 0x1802C5FD0 (-OnItemSelected@CMVPEditControl@@UEAAJPEBG@Z.c)
 *     ?PreCreate@CMVPEditControl@@UEAAJXZ @ 0x1802C62F0 (-PreCreate@CMVPEditControl@@UEAAJXZ.c)
 *     ?_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z @ 0x1802C8020 (-_GetCurrentSegment@CMVPEditControl@@AEAAJPEAPEAGPEAU_charrange@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     ?_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802C7C38 (-_GetCharacterSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 *     ?_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z @ 0x1802C8360 (-_GetEndOfTokenString@CMVPEditControl@@AEAAXPEBGJJPEAJ1PEAG@Z.c)
 *     ?_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z @ 0x1802C84D8 (-_GetFreeTextRange@CMVPEditControl@@AEAAXJPEAU_charrange@@@Z.c)
 *     ?_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z @ 0x1802C8754 (-_GetStartOfLastSegment@CMVPEditControl@@AEAAXPEBGJJPEAJ@Z.c)
 *     ?_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z @ 0x1802C8828 (-_GetTokenSelRange@CMVPEditControl@@AEAAXPEAU_charrange@@@Z.c)
 */

__int64 __fastcall CMVPEditControl::_GetCurrentSegmentRange(
        const unsigned __int16 **this,
        struct _charrange *a2,
        int a3)
{
  unsigned int v6; // r14d
  LONG cpMax; // r8d
  LONG cpMin; // r9d
  LONG v9; // r15d
  struct _charrange v11; // [rsp+40h] [rbp-20h] BYREF
  int v12; // [rsp+48h] [rbp-18h] BYREF
  int v13; // [rsp+4Ch] [rbp-14h] BYREF
  struct _charrange v14; // [rsp+50h] [rbp-10h] BYREF

  a2->cpMax = 0;
  a2->cpMin = 0;
  v6 = -2147467259;
  CMVPEditControl::_GetTokenSelRange((CMVPEditControl *)this, &v11);
  if ( v11.cpMin == v11.cpMax )
  {
    CMVPEditControl::_GetCharacterSelRange((HWND *)this, &v14);
    CMVPEditControl::_GetFreeTextRange((CMVPEditControl *)this, v14.cpMin, &v11);
    if ( v14.cpMin >= v11.cpMin && v14.cpMin <= v11.cpMax )
    {
      cpMax = v14.cpMax;
      if ( v14.cpMax >= v11.cpMin && v14.cpMax <= v11.cpMax && v11.cpMin != v11.cpMax )
      {
        if ( v14.cpMin < v14.cpMax )
          cpMax = v14.cpMin;
        CMVPEditControl::_GetEndOfTokenString((CMVPEditControl *)this, this[78], cpMax, v11.cpMax, &v13, &v12, 0LL);
        cpMin = v14.cpMax;
        v9 = v13;
        if ( v14.cpMax <= v13 )
        {
          if ( a3 )
            v9 = v12;
          if ( v14.cpMin > v14.cpMax )
            cpMin = v14.cpMin;
          CMVPEditControl::_GetStartOfLastSegment((CMVPEditControl *)this, this[78], v11.cpMin, cpMin, &v12);
          if ( v12 != v9 )
          {
            a2->cpMin = v12;
            v6 = 0;
            a2->cpMax = v9;
          }
        }
      }
    }
  }
  return v6;
}
