/*
 * XREFs of ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x1800EA1F8
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18008A1F0 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800E4C60 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x18005BD40 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x180072D90 (DSA_DeleteItem.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800D7800 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_Create @ 0x18010AFC0 (DSA_Create.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801B2126 (memset_0.c)
 */

void __fastcall CChangeNotify::PendingCallbacks(CChangeNotify *this, HWND a2, int a3)
{
  bool v6; // al
  int v7; // edi
  _DWORD *v8; // rcx
  void *v9; // rcx
  int *v10; // rax
  char v11; // si
  int v12; // edi
  int v13; // edi
  void *v14; // rcx
  HANDLE v15; // rax
  void *v16; // rdi
  char *FileNameW; // rax
  HDSA v18; // rax
  HWND *ItemPtr; // rax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-E0h] BYREF
  HWND pitem; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  char v23[520]; // [rsp+3Ah] [rbp-C6h] BYREF
  WCHAR ClassName[263]; // [rsp+242h] [rbp+142h] BYREF
  DWORD dwSize[4]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR ExeName[264]; // [rsp+460h] [rbp+360h] BYREF

  if ( *((_QWORD *)this + 13) || (v18 = g_pfn_DSA_Create(1056, 20), (*((_QWORD *)this + 13) = v18) != 0LL) )
  {
    if ( a3 )
    {
      v6 = 0;
      v7 = 0;
      do
      {
        v8 = (_DWORD *)*((_QWORD *)this + 13);
        if ( v8 )
          LODWORD(v8) = *v8;
        if ( v7 >= (int)v8 )
          break;
        v6 = a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v7++);
      }
      while ( !v6 );
      if ( !v6 )
      {
        pitem = a2;
        v22 = 0;
        memset_0(v23, 0, 0x416uLL);
        GetWindowThreadProcessId(a2, dwProcessId);
        v15 = OpenProcess(0x400u, 0, dwProcessId[0]);
        v16 = v15;
        if ( v15 )
        {
          dwSize[0] = 260;
          if ( QueryFullProcessImageNameW(v15, 0, ExeName, dwSize) )
          {
            FileNameW = (char *)PathFindFileNameW(ExeName);
            StringCchCopyW(v23, 260LL, FileNameW);
          }
          CloseHandle(v16);
        }
        GetClassNameW(a2, ClassName, 260);
        DSA_InsertItem(*((HDSA *)this + 13), 0x7FFFFFFF, &pitem);
      }
      v9 = (void *)*((_QWORD *)this + 14);
      if ( v9 )
        ResetEvent(v9);
      else
        *((_QWORD *)this + 14) = CreateEventW(0LL, 1, 0, 0LL);
    }
    else
    {
      v10 = (int *)*((_QWORD *)this + 13);
      v11 = 0;
      if ( v10 )
        v12 = *v10;
      else
        v12 = 0;
      v13 = v12 - 1;
      if ( v13 < 0 )
        goto LABEL_15;
      do
      {
        if ( a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v13)
          || (ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v13), !IsWindow(*ItemPtr)) )
        {
          g_pfn_DSA_DeleteItem(*((HDSA *)this + 13), v13);
        }
        else if ( !*((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v13) + 8) )
        {
          v11 = 1;
        }
        --v13;
      }
      while ( v13 >= 0 );
      if ( !v11 )
      {
LABEL_15:
        v14 = (void *)*((_QWORD *)this + 14);
        if ( v14 )
          SetEvent(v14);
      }
    }
  }
}
