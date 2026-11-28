/*
 * XREFs of ?QueryString@CAssocApplicationElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800A15A0
 * Callers:
 *     ?GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z @ 0x1800217A0 (-GetAppID@CAssocHandler@@UEAAJPEAPEAG@Z.c)
 *     ?_EnsureAppPath@CAssocHandler@@AEAAJXZ @ 0x180021CF4 (-_EnsureAppPath@CAssocHandler@@AEAAJXZ.c)
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800A16EC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ?QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D2CD0 (-QueryString@CAssocShellVerbElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     ?_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ @ 0x1800A16EC (-_CacheAppDisplayInfo@CAssocApplicationElement@@IEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800A2820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z @ 0x1800D3F40 (-QueryString@CAssocElement@@UEAAJW4ASSOCQUERY@@PEBGPEAPEAG@Z.c)
 *     ??$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY@@PEBGAEBV_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@Z @ 0x1800D6574 (--$_QueryVerb@V_lambda_282b8c5045a55a0adb39be012b05b2c3_@@@CAssocShellElement@@IEAAJW4ASSOCQUERY.c)
 */

__int64 __fastcall CAssocApplicationElement::QueryString(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int String; // eax
  unsigned int v7; // ecx
  int v8; // ebx
  int v10; // edx
  int v11; // ecx
  __int64 v12; // r8
  __int64 v13; // r9
  _QWORD v14[7]; // [rsp+30h] [rbp-38h] BYREF

  v4 = a2;
  if ( (a2 & 0x2000000) != 0 )
  {
    v14[0] = a4;
    String = CAssocShellElement::_QueryVerb<_lambda_282b8c5045a55a0adb39be012b05b2c3_>(a1 - 8, a2, a3, v14);
  }
  else
  {
    String = CAssocElement::QueryString();
  }
  v7 = String;
  if ( String < 0 )
  {
    v8 = v4 - 35061768;
    if ( v8 )
    {
      if ( v8 != 17 )
        return v7;
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v12 = *(_QWORD *)(a1 + 208);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13);
      }
    }
    else
    {
      CAssocApplicationElement::_CacheAppDisplayInfo((CAssocApplicationElement *)(a1 - 8));
      v12 = *(_QWORD *)(a1 + 200);
      if ( v12 )
      {
        v13 = -1LL;
        do
          ++v13;
        while ( *(_WORD *)(v12 + 2 * v13) );
        return (unsigned int)_AllocStringWorker<CTCoAllocPolicy>(v11, v10, v12, v13);
      }
    }
    return (unsigned int)-2147023728;
  }
  return v7;
}
