/*
 * XREFs of ?Initialize@CWSDPublisher@@QEAAJXZ @ 0x18038B5B0
 * Callers:
 *     CWSDPublisher_CreateInstance @ 0x180392180 (CWSDPublisher_CreateInstance.c)
 * Callees:
 *     ?ResultFromKnownLastError@@YAJXZ @ 0x1800A92CC (-ResultFromKnownLastError@@YAJXZ.c)
 *     SHGetUserDisplayName @ 0x180130820 (SHGetUserDisplayName.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     WPP_SF_d @ 0x18032319C (WPP_SF_d.c)
 *     SHGetUserSidStringFallbackForImpersonation @ 0x1805616FC (SHGetUserSidStringFallbackForImpersonation.c)
 *     ?GetConnectedSid@@YAJPEAPEAG@Z @ 0x180578DE4 (-GetConnectedSid@@YAJPEAPEAG@Z.c)
 */

__int64 __fastcall CWSDPublisher::Initialize(CWSDPublisher *this)
{
  int Error; // ebx
  char *v2; // rsi
  __int64 v4; // rcx
  unsigned __int16 v5; // dx
  __int64 v6; // rcx
  DWORD pcbBuffer; // [rsp+20h] [rbp-18h] BYREF

  Error = 0;
  v2 = (char *)this + 1104;
  if ( !*((_QWORD *)this + 138) )
  {
    pcbBuffer = 257;
    if ( GetUserNameW((LPWSTR)this + 22, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
    {
      pcbBuffer = 257;
      Error = SHGetUserDisplayName((char *)this + 558, &pcbBuffer);
      if ( Error < 0 )
      {
        v4 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
        {
          v5 = 200;
          goto LABEL_21;
        }
      }
      else
      {
        pcbBuffer = 16;
        if ( GetComputerNameW((LPWSTR)this + 536, &pcbBuffer) || (Error = ResultFromKnownLastError(), Error >= 0) )
        {
          Error = SHGetUserSidStringFallbackForImpersonation(v6, v2);
          if ( Error < 0 )
          {
            v4 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
            {
              v5 = 198;
              goto LABEL_21;
            }
          }
          else
          {
            GetConnectedSid((unsigned __int16 **)this + 139);
          }
        }
        else
        {
          v4 = WPP_GLOBAL_Control;
          if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
            && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
          {
            v5 = 199;
            goto LABEL_21;
          }
        }
      }
    }
    else
    {
      v4 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 108LL) & 4) != 0 )
      {
        v5 = 201;
LABEL_21:
        WPP_SF_d(*(_QWORD *)(v4 + 96), v5, (__int64)&WPP_34f60de19057af4245ae6fad3a11c6a9_Traceguids, Error);
      }
    }
  }
  return (unsigned int)Error;
}
