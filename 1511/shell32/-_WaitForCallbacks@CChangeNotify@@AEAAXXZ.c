/*
 * XREFs of ?_WaitForCallbacks@CChangeNotify@@AEAAXXZ @ 0x1801004D0
 * Callers:
 *     ?s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z @ 0x1800FD620 (-s_WndProc@CChangeNotify@@SA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_FlushAll@CChangeNotify@@AEAAXH@Z @ 0x1801002E8 (-_FlushAll@CChangeNotify@@AEAAXH@Z.c)
 *     ?_FlushClients@CChangeNotify@@AEAAXH@Z @ 0x180100414 (-_FlushClients@CChangeNotify@@AEAAXH@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 *     ?SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z @ 0x18022D750 (-SHTraceSQMCreateStringStreamEntry@@YAXPEAU_SHSQM_STREAM_ENTRY@@PEBG@Z.c)
 *     ?SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z @ 0x18022D7A0 (-SHTraceSQMStream@@YAXPEBU_EVENT_DESCRIPTOR@@KPEAU_SHSQM_STREAM_ENTRY@@K@Z.c)
 */

void __fastcall CChangeNotify::_WaitForCallbacks(CChangeNotify *this)
{
  int v1; // esi
  const HANDLE *v2; // rbx
  DWORD v4; // eax
  int i; // esi
  _DWORD *v6; // rax
  const unsigned __int16 *ItemPtr; // rax
  const unsigned __int16 *v8; // rax
  tagMSG Msg; // [rsp+30h] [rbp-158h] BYREF
  _BYTE v10[132]; // [rsp+60h] [rbp-128h] BYREF
  _BYTE v11[140]; // [rsp+E4h] [rbp-A4h] BYREF

  v1 = 0;
  v2 = (const HANDLE *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    while ( 1 )
    {
      if ( v1 )
        goto LABEL_2;
      v4 = MsgWaitForMultipleObjects(1u, v2, 0, 0x7530u, 0x40u);
      if ( !v4 )
        goto LABEL_10;
      if ( v4 != 1 )
        break;
      PeekMessageW(&Msg, 0LL, 0, 0, 0);
LABEL_8:
      if ( !*v2 )
        goto LABEL_2;
    }
    if ( v4 == 258 )
    {
      for ( i = 0; ; ++i )
      {
        v6 = (_DWORD *)*((_QWORD *)this + 13);
        if ( v6 )
          LODWORD(v6) = *v6;
        if ( i >= (int)v6 )
          break;
        *((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i) + 8) = 1;
        memset_0(v10, 0, 0x108uLL);
        ItemPtr = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
        SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v10, ItemPtr + 5);
        v8 = (const unsigned __int16 *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), i);
        SHTraceSQMCreateStringStreamEntry((struct _SHSQM_STREAM_ENTRY *)v11, v8 + 265);
        SHTraceSQMStream(&Shell32_SHChangeNotify_HungApp, 0x1C06u, (struct _SHSQM_STREAM_ENTRY *)v10, 2u);
      }
    }
    else if ( v4 != -1 )
    {
      goto LABEL_8;
    }
LABEL_10:
    v1 = 1;
    goto LABEL_8;
  }
LABEL_2:
  if ( *v2 )
  {
    CloseHandle(*v2);
    *v2 = 0LL;
  }
}
