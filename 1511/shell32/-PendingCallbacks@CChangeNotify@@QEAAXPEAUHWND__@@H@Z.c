/*
 * XREFs of ?PendingCallbacks@CChangeNotify@@QEAAXPEAUHWND__@@H@Z @ 0x180005878
 * Callers:
 *     ?s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z @ 0x1800057E0 (-s_DispatchCallback@CCollapsingClient@@KAXPEAUHWND__@@I_K_J@Z.c)
 *     ?v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z @ 0x1800FE990 (-v_SendNotification@CRegisteredClient@@MEAAXPEBVCNotifyEvent@@HP6AXPEAUHWND__@@I_K_J@Z@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x1800AA3F0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DSA_InsertItem @ 0x1800C1EF0 (DSA_InsertItem.c)
 *     DSA_Create @ 0x1800C2B40 (DSA_Create.c)
 *     DSA_DeleteItem @ 0x1800C5C10 (DSA_DeleteItem.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     memset_0 @ 0x180175306 (memset_0.c)
 */

void __fastcall CChangeNotify::PendingCallbacks(CChangeNotify *this, HWND a2, int a3)
{
  int *v6; // rax
  char v7; // si
  int v8; // edi
  int v9; // edi
  void *v10; // rcx
  bool v11; // al
  int v12; // edi
  _DWORD *v13; // rcx
  void *v14; // rcx
  HANDLE v15; // rax
  void *v16; // rdi
  const unsigned __int16 *FileNameW; // rax
  HDSA v18; // rax
  HWND *ItemPtr; // rax
  DWORD dwProcessId[4]; // [rsp+20h] [rbp-E0h] BYREF
  HWND pitem; // [rsp+30h] [rbp-D0h] BYREF
  char v22; // [rsp+38h] [rbp-C8h]
  unsigned __int16 v23[260]; // [rsp+3Ah] [rbp-C6h] BYREF
  WCHAR ClassName[263]; // [rsp+242h] [rbp+142h] BYREF
  DWORD dwSize[4]; // [rsp+450h] [rbp+350h] BYREF
  WCHAR ExeName[264]; // [rsp+460h] [rbp+360h] BYREF

  if ( *((_QWORD *)this + 13) || (v18 = g_pfn_DSA_Create(1056, 20), (*((_QWORD *)this + 13) = v18) != 0LL) )
  {
    if ( a3 )
    {
      v11 = 0;
      v12 = 0;
      do
      {
        v13 = (_DWORD *)*((_QWORD *)this + 13);
        if ( v13 )
          LODWORD(v13) = *v13;
        if ( v12 >= (int)v13 )
          break;
        v11 = a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v12++);
      }
      while ( !v11 );
      if ( !v11 )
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
            FileNameW = PathFindFileNameW(ExeName);
            StringCchCopyW(v23, 0x104uLL, FileNameW);
          }
          CloseHandle(v16);
        }
        GetClassNameW(a2, ClassName, 260);
        DSA_InsertItem(*((HDSA *)this + 13), 0x7FFFFFFF, &pitem);
      }
      v14 = (void *)*((_QWORD *)this + 14);
      if ( v14 )
        ResetEvent(v14);
      else
        *((_QWORD *)this + 14) = CreateEventW(0LL, 1, 0, 0LL);
    }
    else
    {
      v6 = (int *)*((_QWORD *)this + 13);
      v7 = 0;
      if ( v6 )
        v8 = *v6;
      else
        v8 = 0;
      v9 = v8 - 1;
      if ( v9 < 0 )
        goto LABEL_6;
      do
      {
        if ( a2 == *(HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v9)
          || (ItemPtr = (HWND *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v9), !IsWindow(*ItemPtr)) )
        {
          g_pfn_DSA_DeleteItem(*((HDSA *)this + 13), v9);
        }
        else if ( !*((_BYTE *)g_pfn_DSA_GetItemPtr(*((HDSA *)this + 13), v9) + 8) )
        {
          v7 = 1;
        }
        --v9;
      }
      while ( v9 >= 0 );
      if ( !v7 )
      {
LABEL_6:
        v10 = (void *)*((_QWORD *)this + 14);
        if ( v10 )
          SetEvent(v10);
      }
    }
  }
}
