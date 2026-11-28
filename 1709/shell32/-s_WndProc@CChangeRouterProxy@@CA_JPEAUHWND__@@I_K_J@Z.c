/*
 * XREFs of ?s_WndProc@CChangeRouterProxy@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180030140
 * Callers:
 *     <none>
 * Callees:
 *     ?FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z @ 0x18002ECC0 (-FindClient@CClientArray@@QEAAHKPEAPEAUPROXYCLIENT@@@Z.c)
 *     ?_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z @ 0x18002F680 (-_DeregisterCallback@CChangeRouterProxy@@AEAAXKH@Z.c)
 *     ?ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z @ 0x180030670 (-ILGetSizeAndDepth@@YAIPEFBU_ITEMIDLIST_RELATIVE@@PEAK@Z.c)
 *     IDListContainerIsConsistent @ 0x180030728 (IDListContainerIsConsistent.c)
 *     DSA_GetItemPtr @ 0x180076DE0 (DSA_GetItemPtr.c)
 *     __security_check_cookie @ 0x180103AE0 (__security_check_cookie.c)
 */

LRESULT __fastcall CChangeRouterProxy::s_WndProc(HWND hWnd, UINT Msg, WPARAM a3, LPARAM lParam)
{
  HDSA *WindowLongPtrW; // rax
  __int64 v9; // rbx
  HDSA *v10; // r13
  void **v12; // rsi
  _DWORD *v13; // rax
  _DWORD *v14; // rdi
  int v15; // eax
  unsigned int v16; // eax
  int v17; // ebp
  const struct _ITEMIDLIST_RELATIVE *v18; // r10
  unsigned int v19; // edx
  unsigned int v20; // ecx
  _WORD *v21; // r8
  unsigned int v22; // r9d
  BOOL v23; // eax
  void **v24; // rax
  int v25; // r15d
  int *v26; // rax
  int v27; // ebp
  int v28; // edi
  PVOID ItemPtr; // rcx
  UINT v30; // edx
  bool v31; // zf
  HWND v32; // rcx
  LPARAM v33; // r9
  WPARAM v34; // r8
  unsigned int v35; // eax
  __int64 v36; // rcx
  unsigned int v37; // edx
  _OWORD *v38; // rdi
  struct PROXYCLIENT *v39; // rax
  struct PROXYCLIENT *v40; // [rsp+20h] [rbp-58h] BYREF
  DWORD dwProcessId; // [rsp+28h] [rbp-50h] BYREF

  WindowLongPtrW = (HDSA *)GetWindowLongPtrW(hWnd, 0);
  v9 = 0LL;
  v10 = WindowLongPtrW;
  if ( !WindowLongPtrW )
    return v9;
  if ( Msg == 130 )
  {
    SetWindowLongPtrW(hWnd, 0, 0LL);
    v10[4] = 0LL;
    return v9;
  }
  if ( Msg == 1035 )
  {
    CChangeRouterProxy::_DeregisterCallback(WindowLongPtrW, a3);
    return v9;
  }
  if ( Msg != 1040 )
  {
    if ( Msg != 1041 )
      return DefWindowProcW(hWnd, Msg, a3, lParam);
    GetWindowThreadProcessId(hWnd, &dwProcessId);
    v38 = (_OWORD *)SHLockSharedEx(lParam, dwProcessId, 1LL);
    if ( v38 )
    {
      if ( (unsigned int)CClientArray::FindClient(v10 + 1, a3, &v40) != -1 )
      {
        v39 = v40;
        v9 = 1LL;
        *v38 = *(_OWORD *)v40;
        v38[1] = *((_OWORD *)v39 + 1);
      }
      SHUnlockShared(v38);
    }
    return v9;
  }
  v12 = 0LL;
  v13 = (_DWORD *)SHLockSharedEx(a3, (unsigned int)lParam, 0LL);
  v14 = v13;
  if ( !v13 )
    return v9;
  if ( *v13 != -86050082 )
    goto LABEL_55;
  v15 = v13[3];
  if ( v15 )
  {
    if ( ((v15 - 1) & v15) != 0 )
      goto LABEL_55;
  }
  if ( v14[2] != 48 )
    goto LABEL_55;
  v16 = v14[1];
  if ( v16 < 0x30 )
    goto LABEL_55;
  v17 = 1;
  v18 = 0LL;
  if ( v14[6] )
  {
    if ( v14[6] != 48 )
      goto LABEL_54;
    if ( v16 <= 0x30 )
      goto LABEL_54;
    v19 = v16 - 48;
    v20 = 2;
    v18 = (const struct _ITEMIDLIST_RELATIVE *)(v14 + 12);
    v21 = v14 + 12;
    if ( v16 - 48 < 2 )
      goto LABEL_54;
    do
    {
      if ( *v21 < 2u )
        break;
      v22 = (unsigned __int16)*v21;
      if ( v22 > v19 - v20 )
        break;
      v20 += v22;
      v21 = (_WORD *)((char *)v21 + (unsigned __int16)*v21);
    }
    while ( v20 <= v19 );
    if ( v20 > v19 || *v21 )
LABEL_54:
      v17 = 0;
  }
  v23 = 1;
  if ( v14[7] )
  {
    if ( !v17 )
    {
LABEL_55:
      SHUnlockShared(v14);
      goto LABEL_31;
    }
    v35 = ILGetSizeAndDepth(v18, 0LL);
    v36 = (unsigned int)v14[7];
    v23 = v36 == ((v35 + 7) & 0xFFFFFFF8) + 48LL
       && (v37 = v14[1], (unsigned int)v36 < v37)
       && IDListContainerIsConsistent((LPCITEMIDLIST)((char *)v14 + v36), v37 - v36);
  }
  if ( !v17 )
    goto LABEL_55;
  if ( !v23 )
    goto LABEL_55;
  v24 = (void **)LocalAlloc(0x40u, 0x20uLL);
  v12 = v24;
  if ( !v24 )
    goto LABEL_55;
  *(_DWORD *)v24 = -1161905474;
  v24[3] = v14;
  if ( v14[6] )
    v24[1] = (char *)v14 + (unsigned int)v14[6];
  if ( v14[7] )
    v24[2] = (char *)v14 + (unsigned int)v14[7];
LABEL_31:
  if ( v12 )
  {
    v25 = *((_DWORD *)v12[3] + 8);
    v26 = (int *)v10[1];
    if ( v26 )
      v27 = *v26;
    else
      v27 = 0;
    v28 = 0;
    if ( v27 <= 0 )
    {
LABEL_57:
      ItemPtr = 0LL;
      v28 = -1;
    }
    else
    {
      while ( 1 )
      {
        ItemPtr = g_pfn_DSA_GetItemPtr(v10[1], v28);
        if ( *((_DWORD *)ItemPtr + 5) == v25 )
          break;
        if ( ++v28 >= v27 )
          goto LABEL_57;
      }
    }
    if ( v28 != -1 && *(_DWORD *)ItemPtr == 2 )
    {
      v30 = *((_DWORD *)ItemPtr + 4);
      v31 = *((_DWORD *)ItemPtr + 6) == 0;
      v32 = (HWND)*((_QWORD *)ItemPtr + 1);
      if ( v31 )
      {
        v33 = 3LL;
        v34 = (WPARAM)v12;
      }
      else
      {
        v34 = (WPARAM)(v12 + 1);
        v33 = *((int *)v12[3] + 3);
      }
      SendMessageW(v32, v30, v34, v33);
    }
    SHUnlockShared(v12[3]);
    LocalFree(v12);
  }
  return v9;
}
