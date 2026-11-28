/*
 * XREFs of ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x18003C268
 * Callers:
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x180035160 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x18008C270 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800773B0 (DSA_InsertItem.c)
 *     DSA_DeleteItem @ 0x18007A5F0 (DSA_DeleteItem.c)
 *     DSA_Create @ 0x1800BDC50 (DSA_Create.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800CA960 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801044B8 (memset_0.c)
 */

void __fastcall CChangeNotify::PendingCallbacks(CChangeNotify *this, HWND a2, int a3)
{
  bool v6; // cl
  int v7; // edi
  _DWORD *v8; // rax
  HANDLE v9; // rax
  void *v10; // rdi
  const unsigned __int16 *FileNameW; // rax
  void *v12; // rcx
  int *v13; // rax
  char v14; // si
  int v15; // edi
  int v16; // edi
  void *v17; // rcx
  HDSA v18; // rax
  HWND *ItemPtr; // rax
  HWND *v20; // rax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-E0h] BYREF
  HWND pitem; // [rsp+30h] [rbp-D0h] BYREF
  char v23; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v24[260]; // [rsp+3Ah] [rbp-C6h] BYREF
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
        ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v7++);
        v6 = a2 == *ItemPtr;
      }
      while ( a2 != *ItemPtr );
      if ( !v6 )
      {
        v23 = 0;
        pitem = a2;
        memset_0(v24, 0, 0x416uLL);
        GetWindowThreadProcessId(a2, dwProcessId);
        v9 = OpenProcess(0x400u, 0, dwProcessId[0]);
        v10 = v9;
        if ( v9 )
        {
          dwSize[0] = 260;
          if ( QueryFullProcessImageNameW(v9, 0, ExeName, dwSize) )
          {
            FileNameW = PathFindFileNameW(ExeName);
            StringCchCopyW(v24, 0x104uLL, FileNameW);
          }
          CloseHandle(v10);
        }
        GetClassNameW(a2, ClassName, 260);
        DSA_InsertItem(*((HDSA *)this + 13), 0x7FFFFFFF, &pitem);
      }
      v12 = (void *)*((_QWORD *)this + 14);
      if ( v12 )
        ResetEvent(v12);
      else
        *((_QWORD *)this + 14) = CreateEventW(0LL, 1, 0, 0LL);
    }
    else
    {
      v13 = (int *)*((_QWORD *)this + 13);
      v14 = 0;
      if ( v13 )
        v15 = *v13;
      else
        v15 = 0;
      v16 = v15 - 1;
      if ( v16 < 0 )
        goto LABEL_23;
      do
      {
        if ( a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v16)
          || (v20 = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v16), !IsWindow(*v20)) )
        {
          g_pfn_DSA_DeleteItem(*((HDSA *)this + 13), v16);
        }
        else if ( !*((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v16) + 8) )
        {
          v14 = 1;
        }
        --v16;
      }
      while ( v16 >= 0 );
      if ( !v14 )
      {
LABEL_23:
        v17 = (void *)*((_QWORD *)this + 14);
        if ( v17 )
          SetEvent(v17);
      }
    }
  }
}
