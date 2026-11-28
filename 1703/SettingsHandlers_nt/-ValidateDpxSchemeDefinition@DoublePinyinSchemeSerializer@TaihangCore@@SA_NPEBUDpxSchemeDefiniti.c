/*
 * XREFs of ?ValidateDpxSchemeDefinition@DoublePinyinSchemeSerializer@TaihangCore@@SA_NPEBUDpxSchemeDefinition@2@@Z @ 0x180275704
 * Callers:
 *     ?IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ @ 0x180102CD4 (-IsDoublePinyinSchemeSchemeLegal@CCHSPinyinIMEData@@QEBA_NXZ.c)
 *     ?GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4CHSPinyinIME_DoublePinyinSchemeType@@0PEBGAEAUDoublePinyinSchemeSettingNotificationItem@@@Z @ 0x180166E74 (-GetNotificationItemFromRegistryScheme@DoublePinyinSchemeHelper@DataModel@SystemSettings@@SAJW4C.c)
 * Callees:
 *     __security_check_cookie @ 0x18001B5E0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001B9B8 (memset_0.c)
 *     ?GetPinyinIndex@DoublePinyinSchemeSerializer@TaihangCore@@CAHPEBG@Z @ 0x180275664 (-GetPinyinIndex@DoublePinyinSchemeSerializer@TaihangCore@@CAHPEBG@Z.c)
 */

char __fastcall TaihangCore::DoublePinyinSchemeSerializer::ValidateDpxSchemeDefinition(wchar_t *Source)
{
  wchar_t *v2; // rsi
  unsigned __int64 v3; // r14
  unsigned __int64 i; // rbx
  int PinyinIndex; // r10d
  int v6; // edx
  int v8; // r9d
  int v9; // r8d
  int v10; // edx
  __int64 v11; // rdx
  __int16 v12; // cx
  wchar_t *v13; // rbx
  unsigned __int64 j; // rsi
  int v15; // eax
  int v16; // edx
  int v17; // ecx
  __int64 v18; // rdx
  wchar_t Destination[4]; // [rsp+28h] [rbp-E0h] BYREF
  __int64 v20; // [rsp+30h] [rbp-D8h]
  int v21; // [rsp+38h] [rbp-D0h]
  _WORD v22[784]; // [rsp+48h] [rbp-C0h] BYREF

  memset_0(v22, -1, sizeof(v22));
  v2 = Source;
  *(_QWORD *)Destination = 0LL;
  v20 = 0LL;
  v3 = 0LL;
  v21 = 0;
  do
  {
    for ( i = 230LL; i < 570; i += 10LL )
    {
      if ( !*v2 )
        return 0;
      wcscpy_s(Destination, 0xAuLL, v2);
      if ( !Source[i] )
        return 0;
      wcscat_s(Destination, 0xAuLL, &Source[i]);
      PinyinIndex = TaihangCore::DoublePinyinSchemeSerializer::GetPinyinIndex((char *)Destination);
      if ( !v2[5] )
        return 0;
      if ( Source[i + 5] )
      {
        if ( PinyinIndex >= 0 )
        {
          if ( v2[5] == 59 )
            v8 = 27;
          else
            v8 = v2[5] - 96;
          if ( Source[i + 5] == 59 )
            v9 = 27;
          else
            v9 = Source[i + 5] - 96;
          v10 = Destination[0] - aLo[0];
          if ( Destination[0] == aLo[0] )
          {
            v10 = Destination[1] - aLo[1];
            if ( Destination[1] == aLo[1] )
              v10 = Destination[2] - aLo[2];
          }
          if ( v10 )
          {
            v11 = v9 + 28LL * v8;
            v12 = v22[v11];
            if ( v12 >= 0 && v12 != (_WORD)PinyinIndex )
              return 0;
            v22[v11] = PinyinIndex;
          }
        }
      }
      else
      {
        v6 = Source[i] - aEr[0];
        if ( !v6 )
        {
          v6 = Source[i + 1] - aEr[1];
          if ( !v6 )
            v6 = Source[i + 2] - aEr[2];
        }
        if ( v6 || *((_DWORD *)Source + 362) != 2 )
          return 0;
      }
    }
    v3 += 2LL;
    v2 += 10;
  }
  while ( v3 < 0x2E );
  v13 = Source + 571;
  for ( j = 0LL; j < 0x18; j += 2LL )
  {
    v15 = TaihangCore::DoublePinyinSchemeSerializer::GetPinyinIndex((char *)v13 + 8);
    if ( v15 >= 0 )
    {
      if ( *(v13 - 1) == 59 )
        v16 = 27;
      else
        v16 = *(v13 - 1) - 96;
      if ( *v13 == 59 )
        v17 = 27;
      else
        v17 = *v13 - 96;
      v18 = v17 + 28LL * v16;
      if ( (__int16)v22[v18] >= 0 )
        return 0;
      v22[v18] = v15;
    }
    v13 += 10;
  }
  return 1;
}
