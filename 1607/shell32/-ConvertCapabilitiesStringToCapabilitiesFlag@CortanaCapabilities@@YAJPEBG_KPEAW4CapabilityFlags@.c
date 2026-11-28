/*
 * XREFs of ?ConvertCapabilitiesStringToCapabilitiesFlag@CortanaCapabilities@@YAJPEBG_KPEAW4CapabilityFlags@1@@Z @ 0x180073BDC
 * Callers:
 *     ?_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z @ 0x1800A2DDC (-_AddLocationData@ActivityTracker@@AEAAJPEAUHKEY__@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C70C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CortanaCapabilities::ConvertCapabilitiesStringToCapabilitiesFlag(
        const wchar_t *this,
        const unsigned __int16 *a2,
        int *a3,
        enum CortanaCapabilities::CapabilityFlags *a4)
{
  const unsigned __int16 *v7; // r14
  int v8; // ebx
  unsigned __int64 v9; // rsi
  unsigned __int64 v10; // rax
  const wchar_t *v11; // rbp
  size_t v12; // rdi
  __int64 v14; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a3 = 0;
  if ( this )
    v7 = (const unsigned __int16 *)wcsnlen(this, (size_t)a2 + 1);
  else
    v7 = 0LL;
  if ( v7 == a2 )
  {
    v8 = 0;
    v9 = 0LL;
    if ( !v7 )
      goto LABEL_27;
    do
    {
      v10 = v9;
      v11 = &this[v9];
      while ( v9 < (unsigned __int64)v7 && this[v9] != 44 )
        ++v9;
      v12 = v9 - v10;
      if ( v9 != v10 )
      {
        if ( _wcsnicmp(L"Calendar", v11, v9 - v10) )
        {
          if ( _wcsnicmp(L"CallHistory", v11, v12) )
          {
            if ( _wcsnicmp(L"Contacts", v11, v12) )
            {
              if ( _wcsnicmp(L"CortanaExperience", v11, v12) )
              {
                if ( _wcsnicmp(L"Email", v11, v12) )
                {
                  if ( _wcsnicmp(L"Location", v11, v12) )
                  {
                    if ( _wcsnicmp(L"LocationHistory", v11, v12) )
                    {
                      if ( _wcsnicmp(L"Messaging", v11, v12) )
                      {
                        if ( _wcsnicmp(L"Microphone", v11, v12) )
                        {
                          if ( _wcsnicmp(L"Personalization", v11, v12) )
                          {
                            if ( _wcsnicmp(L"PhoneCall", v11, v12) )
                            {
                              if ( _wcsnicmp(L"SpeechLanguage", v11, v12) )
                              {
                                if ( _wcsnicmp(L"InputPersonalization", v11, v12) )
                                {
                                  if ( !_wcsnicmp(L"BrowsingHistory", v11, v12) )
                                    v8 |= 0x1000u;
                                }
                                else
                                {
                                  v8 |= 0x400u;
                                }
                              }
                              else
                              {
                                v8 |= 0x200u;
                              }
                            }
                            else
                            {
                              v8 |= 0x2000u;
                            }
                          }
                          else
                          {
                            v8 |= 0x100u;
                          }
                        }
                        else
                        {
                          v8 |= 0x80u;
                        }
                      }
                      else
                      {
                        v8 |= 0x40u;
                      }
                    }
                    else
                    {
                      v8 |= 0x20u;
                    }
                  }
                  else
                  {
                    v8 |= 0x10u;
                  }
                }
                else
                {
                  v8 |= 8u;
                }
              }
              else
              {
                v8 |= 0x800u;
              }
            }
            else
            {
              v8 |= 4u;
            }
          }
          else
          {
            v8 |= 2u;
          }
        }
        else
        {
          v8 |= 1u;
        }
      }
      ++v9;
    }
    while ( v9 < (unsigned __int64)v7 );
    if ( v8 <= 0x3FFF )
    {
LABEL_27:
      *a3 = v8;
      return 0LL;
    }
    v14 = 163LL;
  }
  else
  {
    v14 = 86LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"internal\\onecoreuapshell\\inc\\cortanacapabilities.h",
    (const char *)0x80070057LL);
  return 2147942487LL;
}
