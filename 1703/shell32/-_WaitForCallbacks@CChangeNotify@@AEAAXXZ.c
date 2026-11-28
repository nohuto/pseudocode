/*
 * XREFs of ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x18005B358
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x180056DF0 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x18005B104 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x18005B1B0 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

void __fastcall CChangeNotify::_WaitForCallbacks(CChangeNotify *this)
{
  int v1; // edi
  const HANDLE *v2; // rbx
  DWORD v4; // eax
  int i; // edi
  _DWORD *v6; // rax
  _BYTE *ItemPtr; // rax
  tagMSG Msg; // [rsp+30h] [rbp-48h] BYREF

  v1 = 0;
  v2 = (const HANDLE *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    do
    {
      if ( v1 )
        break;
      v4 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
      if ( v4 )
      {
        switch ( v4 )
        {
          case 1u:
            PeekMessageW(&Msg, 0LL, 0, 0, 0);
            continue;
          case 0x102u:
            for ( i = 0; ; ++i )
            {
              v6 = (_DWORD *)*((_QWORD *)this + 13);
              if ( v6 )
                LODWORD(v6) = *v6;
              if ( i >= (int)v6 )
                break;
              ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
              ItemPtr[8] = 1;
            }
            break;
          case 0xFFFFFFFF:
            break;
          default:
            continue;
        }
      }
      v1 = 1;
    }
    while ( *v2 );
  }
  if ( *v2 )
  {
    CloseHandle(*v2);
    *v2 = 0LL;
  }
}
