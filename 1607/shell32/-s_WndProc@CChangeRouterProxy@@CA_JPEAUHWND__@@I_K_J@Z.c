/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x18005B960
 * Callers:
 *     <none>
 * Callees:
 *     DSA_GetItemPtr @ 0x18005AF50 (DSA_GetItemPtr.c)
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x180076B2C (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x1800E1F90 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x180100E40 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 */

__int64 __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  CChangeRouterProxy *WindowLongPtrW; // rax
  int v9; // r8d
  CChangeRouterProxy *v10; // rsi
  __int64 result; // rax
  _DWORD *v12; // rax
  _DWORD *v13; // rbx
  int v14; // eax
  unsigned int v15; // r10d
  int v16; // eax
  int v17; // edi
  int v18; // r11d
  const struct _ITEMIDLIST_RELATIVE *v19; // r14
  unsigned int v20; // ebp
  unsigned int v21; // r10d
  unsigned __int16 *v22; // rdx
  unsigned int v23; // r8d
  unsigned __int16 v24; // cx
  _QWORD *v25; // rax
  WPARAM v26; // rdi
  __int64 v27; // rax
  __int64 v28; // rax
  int *v29; // rax
  int v30; // r14d
  int v31; // ebp
  int v32; // ebx
  PVOID ItemPtr; // rax
  UINT v34; // edx
  LPARAM v35; // r9
  HWND v36; // rcx
  WPARAM v37; // r8
  unsigned int v38; // eax
  __int64 v39; // rdx
  unsigned int v40; // ecx
  unsigned int v41; // ecx
  unsigned __int16 *v42; // rdx
  unsigned __int16 v43; // r8
  __int64 v44; // rdi
  __int64 v45; // rax
  _OWORD *v46; // rbx
  struct PROXYCLIENT *v47; // rcx
  struct PROXYCLIENT *v48; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (CChangeRouterProxy *)GetWindowLongPtrW(hWnd, 0);
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return 0LL;
  if ( Msg < 0x82 )
    return DefWindowProcW(hWnd, Msg, a3, lParam);
  switch ( Msg )
  {
    case 0x82u:
      SetWindowLongPtrW(hWnd, 0, 0LL);
      result = 0LL;
      *((_QWORD *)v10 + 4) = 0LL;
      break;
    case 0x40Bu:
      CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3, v9);
      return 0LL;
    case 0x410u:
      v12 = (_DWORD *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
      v13 = v12;
      if ( !v12 )
        return 0LL;
      if ( *v12 == -86050082 )
      {
        v14 = v12[3];
        if ( (!v14 || ((v14 - 1) & v14) == 0) && v13[2] == 48 )
        {
          v15 = v13[1];
          if ( v15 >= 0x30 )
          {
            v16 = v13[6];
            v17 = 1;
            v18 = 1;
            v19 = 0LL;
            v20 = 2;
            if ( v16 )
            {
              if ( v16 != 48 )
                goto LABEL_63;
              if ( v15 <= 0x30 )
                goto LABEL_63;
              v21 = v15 - 48;
              v19 = (const struct _ITEMIDLIST_RELATIVE *)(v13 + 12);
              v22 = (unsigned __int16 *)(v13 + 12);
              v23 = 2;
              if ( v21 < 2 )
                goto LABEL_63;
              while ( 1 )
              {
                v24 = *v22;
                if ( *v22 < 2u || v24 > v21 - v23 )
                  break;
                v23 += v24;
                v22 = (unsigned __int16 *)((char *)v22 + v24);
                if ( v23 > v21 )
                  goto LABEL_63;
              }
              if ( v23 > v21 || *v22 )
LABEL_63:
                v18 = 0;
            }
            if ( !v13[7] )
            {
LABEL_24:
              if ( v18 )
              {
                if ( v17 )
                {
                  v25 = LocalAlloc(0x40u, 0x20uLL);
                  v26 = (WPARAM)v25;
                  if ( v25 )
                  {
                    *(_DWORD *)v25 = -1161905474;
                    v25[3] = v13;
                    v27 = (unsigned int)v13[6];
                    if ( (_DWORD)v27 )
                      *(_QWORD *)(v26 + 8) = (char *)v13 + v27;
                    v28 = (unsigned int)v13[7];
                    if ( (_DWORD)v28 )
                      *(_QWORD *)(v26 + 16) = (char *)v13 + v28;
                    v29 = (int *)*((_QWORD *)v10 + 1);
                    v30 = v13[8];
                    if ( v29 )
                      v31 = *v29;
                    else
                      v31 = 0;
                    v32 = 0;
                    if ( v31 > 0 )
                    {
                      while ( 1 )
                      {
                        ItemPtr = g_pfn_DSA_GetItemPtr(*((HDSA *)v10 + 1), v32);
                        if ( *((_DWORD *)ItemPtr + 5) == v30 )
                          break;
                        if ( ++v32 >= v31 )
                          goto LABEL_42;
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
LABEL_42:
                    SHUnlockShared(*(void **)(v26 + 24));
                    LocalFree((HLOCAL)v26);
                    return 0LL;
                  }
                }
              }
              goto LABEL_66;
            }
            if ( v18 )
            {
              v38 = ILGetSizeAndDepth(v19, 0LL);
              v39 = (unsigned int)v13[7];
              if ( v39 != ((v38 + 7) & 0xFFFFFFF8) + 48LL )
                goto LABEL_53;
              v40 = v13[1];
              if ( (unsigned int)v39 >= v40 )
                goto LABEL_53;
              v41 = v40 - v39;
              v42 = (unsigned __int16 *)((char *)v13 + v39);
              if ( v41 < 2 )
                goto LABEL_53;
              while ( 1 )
              {
                v43 = *v42;
                if ( *v42 < 2u || v43 > v41 - v20 )
                  break;
                v20 += v43;
                v42 = (unsigned __int16 *)((char *)v42 + v43);
                if ( v20 > v41 )
                  goto LABEL_53;
              }
              if ( v20 > v41 || *v42 )
LABEL_53:
                v17 = 0;
              goto LABEL_24;
            }
          }
        }
      }
LABEL_66:
      SHUnlockShared(v13);
      return 0LL;
    case 0x411u:
      GetWindowThreadProcessId(hWnd, &dwProcessId);
      v44 = 1LL;
      v45 = SHLockSharedEx(lParam, dwProcessId, 1LL);
      v46 = (_OWORD *)v45;
      if ( !v45 )
        return 0LL;
      if ( (unsigned int)CClientArray::FindClient((CChangeRouterProxy *)((char *)v10 + 8), a3, &v48) == -1 )
      {
        v44 = 0LL;
      }
      else
      {
        v47 = v48;
        *v46 = *(_OWORD *)v48;
        v46[1] = *((_OWORD *)v47 + 1);
      }
      SHUnlockShared(v46);
      return v44;
    default:
      return DefWindowProcW(hWnd, Msg, a3, lParam);
  }
  return result;
}
