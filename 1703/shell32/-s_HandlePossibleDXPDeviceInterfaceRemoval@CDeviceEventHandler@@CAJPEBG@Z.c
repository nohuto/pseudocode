/*
 * XREFs of ?s_HandlePossibleDXPDeviceInterfaceRemoval@CDeviceEventHandler@@CAJPEBG@Z @ 0x18025BAAC
 * Callers:
 *     ?s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z @ 0x18025BF20 (-s_ProcessDeviceEvents@CDeviceEventHandler@@CAKPEAX@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B8C8C (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1801B9098 (WPP_SF_.c)
 */

__int64 __fastcall CDeviceEventHandler::s_HandlePossibleDXPDeviceInterfaceRemoval(LPCWCH lpString2)
{
  unsigned int v2; // ebx
  int v3; // edi
  int v4; // esi
  __int64 v5; // rbp
  unsigned __int64 v6; // rcx
  unsigned __int64 v7; // rdi
  unsigned __int64 v8; // rbp
  __int64 v9; // rsi
  char *v10; // r9
  __int64 v11; // rax
  GUID v13; // [rsp+30h] [rbp-38h]

  v2 = 1;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v3 = 0;
  v4 = 0;
  v5 = 0LL;
  v13 = GUID_NULL;
  while ( 1 )
  {
    v6 = qword_1805EE9F0;
    if ( v4 >= (unsigned __int64)qword_1805EE9F0 )
      break;
    if ( CompareStringOrdinal((LPCWCH)CDeviceEventHandler::s_saDOCD + 268 * v4 + 8, -1, lpString2, -1, 1) == 2 )
    {
      v3 = 1;
      v13 = *(GUID *)((char *)CDeviceEventHandler::s_saDOCD + v5);
    }
    ++v4;
    v5 += 536LL;
    if ( v3 )
    {
      v6 = qword_1805EE9F0;
      break;
    }
  }
  if ( v3 )
  {
    if ( WPP_GLOBAL_Control != (CPublishedItemsService *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 8) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x1Eu, (__int64)&WPP_a6704d1f9de233b2a7d53c99a001430c_Traceguids);
      v6 = qword_1805EE9F0;
    }
    v7 = 0LL;
    v8 = v6;
    if ( v6 )
    {
      v9 = 0LL;
      do
      {
        v10 = (char *)CDeviceEventHandler::s_saDOCD + v9;
        v11 = *(_QWORD *)((char *)CDeviceEventHandler::s_saDOCD + v9) - *(_QWORD *)&v13.Data1;
        if ( !v11 )
          v11 = *((_QWORD *)v10 + 1) - *(_QWORD *)v13.Data4;
        if ( !v11 )
        {
          if ( v7 < v6 )
          {
            if ( v7 != v6 - 1 )
            {
              memmove((char *)CDeviceEventHandler::s_saDOCD + v9, v10 + 536, 536 * (v6 - v7) - 536);
              v6 = qword_1805EE9F0;
            }
            qword_1805EE9F0 = --v6;
          }
          --v7;
          v9 -= 536LL;
          --v8;
        }
        ++v7;
        v9 += 536LL;
      }
      while ( v7 < v8 );
    }
    v2 = 0;
  }
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v2;
}
