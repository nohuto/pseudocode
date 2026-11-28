/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x180012000
 * Callers:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180012088 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800705E0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x180012088 (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180048980 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A47A0 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___ @ 0x1800A4EF4 (CAssocShellElement--_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int Verb__lambda_282b8c5045a55a0adb39be012b05b2c3; // eax
  unsigned int v7; // ecx
  int v8; // ebx
  int v9; // edx
  int v10; // ecx
  __int64 v11; // r8
  __int64 v12; // r9
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 = CAssocShellElement::_QueryVerb__lambda_282b8c5045a55a0adb39be012b05b2c3___(
                                                      a1 - 8,
                                                      a2,
                                                      a3,
                                                      v14);
  }
  else
  {
    Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 = CAssocElement::QueryString();
  }
  v7 = Verb__lambda_282b8c5045a55a0adb39be012b05b2c3;
  if ( Verb__lambda_282b8c5045a55a0adb39be012b05b2c3 < 0 )
  {
    v8 = v4 - 35061768;
    if ( v8 )
    {
      if ( v8 != 17 )
        return v7;
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v11 = *(_QWORD *)(a1 + 208);
      if ( v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v12);
      }
    }
    else
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v11 = *(_QWORD *)(a1 + 200);
      if ( v11 )
      {
        v12 = -1LL;
        do
          ++v12;
        while ( *(_WORD *)(v11 + 2 * v12) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v10, v9, v11, v12);
      }
    }
    return (unsigned int)-2147023728;
  }
  return v7;
}
