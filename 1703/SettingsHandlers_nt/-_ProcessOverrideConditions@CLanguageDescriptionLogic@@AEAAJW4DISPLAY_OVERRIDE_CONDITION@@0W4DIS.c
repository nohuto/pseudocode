/*
 * XREFs of ?_ProcessOverrideConditions@CLanguageDescriptionLogic@@AEAAJW4DISPLAY_OVERRIDE_CONDITION@@0W4DISPLAY_LANGUAGE_STATE@@1PEBGPEAW43@@Z @ 0x180167D08
 * Callers:
 *     ?_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x1801679D4 (-_LanguageIsCurrentUI@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167A30 (-_LanguageIsInstalled@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 *     ?_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z @ 0x180167B10 (-_LanguageIsOnWU@CLanguageDescriptionLogic@@AEAAJPEBGPEAW4DISPLAY_LANGUAGE_STATE@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     ?_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z @ 0x180243434 (-_GetDisplayOverrideBcp47Tag@CDisplayLanguageLocalData@@IEAAJHPEA_NPEAG@Z.c)
 */

__int64 __fastcall CLanguageDescriptionLogic::_ProcessOverrideConditions(
        CDisplayLanguageLocalData *a1,
        int a2,
        int a3,
        int a4,
        int a5,
        const WCHAR *lpString2,
        _DWORD *a7)
{
  int v7; // ebp
  int DisplayOverrideBcp47Tag; // eax
  unsigned int v9; // edi
  bool v10; // cl
  unsigned int v11; // r12d
  int v12; // edi
  int v13; // ebx
  unsigned int v14; // r14d
  int v15; // eax
  bool v17; // [rsp+30h] [rbp-308h] BYREF
  int v18; // [rsp+34h] [rbp-304h]
  int v19; // [rsp+38h] [rbp-300h]
  int v20; // [rsp+3Ch] [rbp-2FCh]
  WCHAR String1[96]; // [rsp+250h] [rbp-E8h] BYREF

  v7 = a2;
  v18 = a4;
  v19 = a3;
  *a7 = 20;
  v20 = a2;
  DisplayOverrideBcp47Tag = CDisplayLanguageLocalData::_GetDisplayOverrideBcp47Tag(
                              a1,
                              a2,
                              &v17,
                              (unsigned __int16 *)String1);
  v9 = DisplayOverrideBcp47Tag;
  if ( DisplayOverrideBcp47Tag >= 0 )
  {
    v10 = 0;
    v11 = DisplayOverrideBcp47Tag;
    v12 = v18;
    v13 = 0;
    while ( 1 )
    {
      if ( v10 )
        return v11;
      v14 = 1;
      if ( v13 )
        v7 = v19;
      while ( (v14 & v7) != 1 )
      {
        switch ( v14 & v7 )
        {
          case 2u:
            v10 = v17;
            goto LABEL_18;
          case 4u:
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) != 2 )
              goto LABEL_11;
            goto LABEL_12;
          case 8u:
            if ( CompareStringOrdinal(String1, -1, lpString2, -1, 1) == 2 )
            {
LABEL_11:
              if ( v17 )
                goto LABEL_21;
            }
LABEL_12:
            v10 = 0;
            break;
        }
LABEL_19:
        v14 *= 2;
        if ( v14 >= 9 )
          goto LABEL_25;
      }
      if ( v17 )
        break;
LABEL_21:
      v10 = 1;
LABEL_22:
      v15 = v12;
      if ( v13 )
        v15 = a5;
      *a7 = v15;
LABEL_25:
      v7 = v20;
      if ( (unsigned int)++v13 >= 2 )
        return v11;
    }
    v10 = 0;
LABEL_18:
    if ( v10 )
      goto LABEL_22;
    goto LABEL_19;
  }
  return v9;
}
