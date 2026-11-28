/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800A46F0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180051B08 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     DSA_GetItemPtr @ 0x1800A3F80 (DSA_GetItemPtr.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x1800B44C8 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     __security_check_cookie @ 0x180108740 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  CChangeRouterProxy *v9; // r14
  __int64 result; // rax
  unsigned __int16 *v11; // rax
  unsigned __int16 *v12; // rbx
  int v13; // eax
  unsigned int v14; // r11d
  int v15; // eax
  int v16; // r15d
  int v17; // r8d
  unsigned __int16 *v18; // rsi
  unsigned int v19; // edi
  unsigned int v20; // r10d
  unsigned int v21; // edx
  unsigned __int16 *v22; // r8
  unsigned __int16 v23; // ax
  __int64 v24; // rcx
  _QWORD *v25; // rax
  WPARAM v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  int *v29; // rax
  int v30; // ebp
  int v31; // esi
  int v32; // ebx
  PVOID ItemPtr; // rax
  UINT v34; // edx
  LPARAM v35; // r9
  HWND v36; // rcx
  WPARAM v37; // r8
  int v38; // r9d
  unsigned __int16 v39; // dx
  unsigned int v40; // r11d
  unsigned __int16 *v41; // rdx
  unsigned __int16 v42; // cx
  __int64 v43; // r15
  __int64 v44; // rax
  _OWORD *v45; // rbx
  struct PROXYCLIENT *v46; // rcx
  struct PROXYCLIENT *v47; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
  v9 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return 0LL;
  if ( Msg < 0x82 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      result = 0LL;
      *((_QWORD *)v9 + 4) = 0LL;
      break;
    case 0x40Bu:
      CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3);
      return 0LL;
    case 0x410u:
      v11 = (unsigned __int16 *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
      v12 = v11;
      if ( !v11 )
        return 0LL;
      if ( *(_DWORD *)v11 == -86050082 )
      {
        v13 = *((_DWORD *)v11 + 3);
        if ( (!v13 || ((v13 - 1) & v13) == 0) && *((_DWORD *)v12 + 2) == 48 )
        {
          v14 = *((_DWORD *)v12 + 1);
          if ( v14 >= 0x30 )
          {
            v15 = *((_DWORD *)v12 + 6);
            v16 = 1;
            v17 = 1;
            v18 = 0LL;
            v19 = 2;
            if ( v15 )
            {
              if ( v15 != 48 )
                goto LABEL_69;
              if ( v14 <= 0x30 )
                goto LABEL_69;
              v20 = v14 - 48;
              v21 = 2;
              v18 = v12 + 24;
              v22 = v12 + 24;
              if ( v14 - 48 < 2 )
                goto LABEL_69;
              while ( 1 )
              {
                v23 = *v22;
                if ( *v22 < 2u || v23 > v20 - v21 )
                  break;
                v21 += v23;
                v22 = (unsigned __int16 *)((char *)v22 + v23);
                if ( v21 > v20 )
                  goto LABEL_69;
              }
              if ( v21 > v20 || *v22 )
LABEL_69:
                v17 = 0;
              else
                v17 = 1;
            }
            v24 = *((unsigned int *)v12 + 7);
            if ( !(_DWORD)v24 )
            {
LABEL_25:
              if ( v17 )
              {
                if ( v16 )
                {
                  v25 = LocalAlloc(0x40u, 0x20uLL);
                  v26 = (WPARAM)v25;
                  if ( v25 )
                  {
                    *(_DWORD *)v25 = -1161905474;
                    v25[3] = v12;
                    v27 = *((unsigned int *)v12 + 6);
                    if ( (_DWORD)v27 )
                      *(_QWORD *)(v26 + 8) = (char *)v12 + v27;
                    v28 = *((unsigned int *)v12 + 7);
                    if ( (_DWORD)v28 )
                      *(_QWORD *)(v26 + 16) = (char *)v12 + v28;
                    v29 = (int *)*((_QWORD *)v9 + 1);
                    v30 = *((_DWORD *)v12 + 8);
                    if ( v29 )
                      v31 = *v29;
                    else
                      v31 = 0;
                    v32 = 0;
                    if ( v31 > 0 )
                    {
                      while ( 1 )
                      {
                        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v9 + 1), v32);
                        if ( *((_DWORD *)ItemPtr + 5) == v30 )
                          break;
                        if ( ++v32 >= v31 )
                          goto LABEL_43;
                      }
                      if ( v32 != -1 && *(_DWORD *)ItemPtr == 2 )
                      {
                        if ( *((_DWORD *)ItemPtr + 6) )
                        {
                          v37 = v26 + 8;
                          v34 = *((_DWORD *)ItemPtr + 4);
                          v36 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v35 = *(int *)(*(_QWORD *)(v26 + 24) + 12LL);
                        }
                        else
                        {
                          v34 = *((_DWORD *)ItemPtr + 4);
                          v35 = 3LL;
                          v36 = (HWND)*((_QWORD *)ItemPtr + 1);
                          v37 = v26;
                        }
                        SendMessageW(v36, v34, v37, v35);
                      }
                    }
LABEL_43:
                    SHUnlockShared(*(void **)(v26 + 24));
                    LocalFree((HLOCAL)v26);
                    return 0LL;
                  }
                }
              }
              goto LABEL_72;
            }
            if ( v17 )
            {
              v38 = 0;
              if ( v18 )
              {
                v38 = 2;
                do
                {
                  v39 = *v18;
                  if ( !*v18 )
                    break;
                  v38 += v39;
                  v18 = (unsigned __int16 *)((char *)v18 + v39);
                }
                while ( v18 );
              }
              if ( v24 != ((v38 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_57;
              if ( (unsigned int)v24 >= v14 )
                goto LABEL_57;
              v40 = v14 - v24;
              v41 = (unsigned __int16 *)((char *)v12 + v24);
              if ( v40 < 2 )
                goto LABEL_57;
              while ( 1 )
              {
                v42 = *v41;
                if ( *v41 < 2u || v42 > v40 - v19 )
                  break;
                v19 += v42;
                v41 = (unsigned __int16 *)((char *)v41 + v42);
                if ( v19 > v40 )
                  goto LABEL_57;
              }
              if ( v19 > v40 || *v41 )
LABEL_57:
                v16 = 0;
              goto LABEL_25;
            }
          }
        }
      }
LABEL_72:
      SHUnlockShared(v12);
      return 0LL;
    case 0x411u:
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      v43 = 1LL;
      v44 = SHLockSharedEx(lParam, dwProcessId, 1LL);
      v45 = (_OWORD *)v44;
      if ( !v44 )
        return 0LL;
      if ( (unsigned int)CClientArray::FindClient((CChangeRouterProxy *)((char *)v9 + 8), a3, &v47) == -1 )
      {
        v43 = 0LL;
      }
      else
      {
        v46 = v47;
        *v45 = *(_OWORD *)v47;
        v45[1] = *((_OWORD *)v46 + 1);
      }
      SHUnlockShared(v45);
      return v43;
    default:
      return DefWindowProcW(hWnd, Msg, a3, lParam);
  }
  return result;
}
