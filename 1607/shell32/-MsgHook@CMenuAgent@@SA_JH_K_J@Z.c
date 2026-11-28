/*
 * XREFs of ?MsgHook@CMenuAgent@@SA_JH_K_J@Z @ 0x18052B210
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ @ 0x180057208 (-GetMessageFilter@@YAPEAUCMBMsgFilter@@XZ.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?_OnKey@CMenuAgent@@QEAAH_K@Z @ 0x18052B83C (-_OnKey@CMenuAgent@@QEAAH_K@Z.c)
 */

LRESULT __fastcall CMenuAgent::MsgHook(int a1, WPARAM a2, LPARAM a3)
{
  WPARAM v6; // r8
  int v7; // edx
  LONG v8; // eax
  LONG v9; // ecx
  struct CMBMsgFilter *MessageFilter; // rax
  __int64 v11; // rcx
  tagPOINT Point; // [rsp+20h] [rbp-28h] BYREF

  if ( a1 == 2 )
  {
    if ( *(_DWORD *)(a3 + 8) == 256 )
    {
      if ( (unsigned int)CMenuAgent::_OnKey((CMenuAgent *)&g_menuagent, *(_QWORD *)(a3 + 16)) )
        goto LABEL_16;
    }
    else if ( *(_DWORD *)(a3 + 8) != 260 )
    {
      switch ( *(_DWORD *)(a3 + 8) )
      {
        case 0x11F:
          v11 = *(_QWORD *)(a3 + 24);
          dword_1806C0CF4 = *(__int16 *)(a3 + 18);
          qword_1806C0CF8 = v11;
          break;
        case 0x200:
          v8 = *(__int16 *)(a3 + 24);
          v9 = *(__int16 *)(a3 + 26);
          Point.x = v8;
          Point.y = v9;
          if ( qword_1806C0D00 != __PAIR64__(v9, v8) )
          {
            qword_1806C0D00 = (__int64)Point;
            MessageFilter = GetMessageFilter();
            GetCursorPos((LPPOINT)((char *)MessageFilter + 524));
            ScreenToClient(qword_1806C0CC8, &Point);
            SendMessageW(
              qword_1806C0CC8,
              *(_DWORD *)(a3 + 8),
              *(_QWORD *)(a3 + 16),
              LOWORD(Point.x) | (unsigned __int64)(LOWORD(Point.y) << 16));
          }
          break;
        case 0x201:
        case 0x204:
          dword_1806C0CF0 &= ~1u;
          break;
      }
      goto LABEL_16;
    }
    dword_1806C0CF0 ^= ((unsigned __int8)dword_1806C0CF0 ^ (*(_QWORD *)(a3 + 16) == 27LL)) & 1;
    goto LABEL_16;
  }
  if ( a1 >= 0 )
  {
LABEL_16:
    v6 = a2;
    v7 = a1;
    return CallNextHookEx(g_menuagent, v7, v6, a3);
  }
  v6 = a2;
  v7 = a1;
  return CallNextHookEx(g_menuagent, v7, v6, a3);
}
