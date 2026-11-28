/*
 * XREFs of ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18009B474
 * Callers:
 *     ?HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z @ 0x180093248 (-HandleFBAuthResponse@WiFiSenseSocialNetworkSetting@DataModel@SystemSettings@@AEAAXPEBG@Z.c)
 * Callees:
 *     ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x18009B368 (-compare@-$char_traits@G@std@@SAHPEBG0_K@Z.c)
 */

__int64 __fastcall std::wstring::find(_QWORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  unsigned __int64 v6; // rbx
  unsigned __int64 v7; // rbx
  _WORD *v8; // rsi
  unsigned __int64 v9; // rax
  _WORD *v10; // r10
  __int64 v11; // r10
  _QWORD *v12; // r11
  __int64 v13; // rcx

  if ( !a4 )
    return 0LL;
  v6 = a1[2];
  if ( v6 && a4 <= v6 )
  {
    v7 = 1 - a4 + v6;
    if ( a1[3] < 8uLL )
      v8 = a1;
    else
      v8 = (_WORD *)*a1;
    while ( 1 )
    {
      if ( v7 )
      {
        v9 = v7;
        v10 = v8;
        while ( *v10 != 97 )
        {
          ++v10;
          if ( !--v9 )
            goto LABEL_12;
        }
      }
      else
      {
LABEL_12:
        v10 = 0LL;
      }
      if ( !v10 )
        break;
      if ( !(unsigned int)std::char_traits<unsigned short>::compare(v10, L"access_token=", a4) )
      {
        if ( v12[3] >= 8uLL )
          v12 = (_QWORD *)*v12;
        return (v11 - (__int64)v12) >> 1;
      }
      v13 = v11 - (_QWORD)v8;
      v8 = (_WORD *)(v11 + 2);
      v7 += -1 - (v13 >> 1);
    }
  }
  return -1LL;
}
