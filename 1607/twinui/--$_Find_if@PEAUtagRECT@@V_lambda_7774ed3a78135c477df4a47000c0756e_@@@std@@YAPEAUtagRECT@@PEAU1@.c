/*
 * XREFs of ??$_Find_if@PEAUtagRECT@@V_lambda_7774ed3a78135c477df4a47000c0756e_@@@std@@YAPEAUtagRECT@@PEAU1@0V_lambda_7774ed3a78135c477df4a47000c0756e_@@@Z @ 0x18019DFC8
 * Callers:
 *     _lambda_751341b423e19cb2620ad3677ac2d76b_::operator() @ 0x1801090A0 (_lambda_751341b423e19cb2620ad3677ac2d76b_--operator().c)
 * Callees:
 *     ??8Geometry@@YA_NAEBUCRect@0@0@Z @ 0x18013D308 (--8Geometry@@YA_NAEBUCRect@0@0@Z.c)
 *     __security_check_cookie @ 0x1801AACE0 (__security_check_cookie.c)
 */

RECT *__fastcall std::_Find_if<tagRECT *,_lambda_7774ed3a78135c477df4a47000c0756e_>(
        RECT *lprcSrc1,
        RECT *a2,
        const RECT *a3)
{
  RECT *v4; // rbx
  _DWORD v6[4]; // [rsp+20h] [rbp-48h] BYREF
  tagRECT v7; // [rsp+30h] [rbp-38h] BYREF
  tagRECT rcDst; // [rsp+40h] [rbp-28h] BYREF
  const RECT *v9; // [rsp+80h] [rbp+18h]

  v9 = a3;
  v4 = lprcSrc1;
  if ( lprcSrc1 != a2 )
  {
    while ( 1 )
    {
      if ( IntersectRect(&rcDst, v4, a3) )
      {
        v6[0] = v4->left;
        v6[1] = v4->top;
        v6[2] = v4->right;
        v6[3] = v4->bottom;
        v7 = rcDst;
        if ( Geometry::operator==(&v7, v6) )
          break;
      }
      if ( ++v4 == a2 )
        break;
      a3 = v9;
    }
  }
  return v4;
}
