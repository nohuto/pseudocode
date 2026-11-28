/*
 * XREFs of ?s_SubclassWndProc@CNotifySubclassWndProc@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18011F0F0
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotification_Unlock @ 0x18006B6E0 (SHChangeNotification_Unlock.c)
 *     SHChangeNotification_Lock @ 0x18006B700 (SHChangeNotification_Lock.c)
 *     DSA_GetItemPtr @ 0x1800C0350 (DSA_GetItemPtr.c)
 *     DefSubclassProc @ 0x1800CDA90 (DefSubclassProc.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z @ 0x18011F1FC (-s_CompareRegisterData@CNotifySubclassWndProc@@CAHPEBUNOTIFYREGISTERDATA@1@0_J@Z.c)
 *     ?_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z @ 0x18011F880 (-_DefWindowProc@CMenuStaticToolbar@@MEAA_JPEAUHWND__@@I_K_J@Z.c)
 */

LRESULT __fastcall CNotifySubclassWndProc::s_SubclassWndProc(
        HWND hWnd,
        UINT uMsg,
        WPARAM wParam,
        LPARAM lParam,
        UINT_PTR uIdSubclass,
        DWORD_PTR dwRefData)
{
  HDSA *v6; // rsi
  __int64 v7; // rdi
  int *v11; // rax
  int v12; // r15d
  int v13; // r15d
  int v14; // r13d
  int v15; // ebx
  const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *ItemPtr; // rax
  int v17; // eax
  __int64 (__fastcall *v18)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64); // rbx
  int v21; // r15d
  _DWORD *v22; // rax
  _QWORD *v23; // rax
  _QWORD *v24; // r15
  HANDLE v25; // rbp
  LPITEMIDLIST *pppidl; // [rsp+30h] [rbp-48h] BYREF
  __int64 v27; // [rsp+38h] [rbp-40h] BYREF
  __int64 v28; // [rsp+40h] [rbp-38h]
  __int64 v29; // [rsp+48h] [rbp-30h]
  HWND v30; // [rsp+80h] [rbp+8h]

  v30 = hWnd;
  v6 = (HDSA *)dwRefData;
  v7 = 0LL;
  if ( !dwRefData )
    return DefSubclassProc(hWnd, uMsg, wParam, lParam);
  v27 = 0LL;
  v28 = 0LL;
  v29 = 0LL;
  v11 = *(int **)(dwRefData + 8);
  HIDWORD(v28) = uMsg;
  if ( v11 )
    v12 = *v11;
  else
    v12 = 0;
  v13 = v12 - 1;
  v14 = 0;
  if ( v13 < 0 )
  {
LABEL_9:
    v18 = (__int64 (__fastcall *)(CMenuStaticToolbar *__hidden, HWND, unsigned int, unsigned __int64, __int64))*((_QWORD *)*v6 + 1);
    if ( v18 == CMenuStaticToolbar::_DefWindowProc )
      return CMenuStaticToolbar::_DefWindowProc((CMenuStaticToolbar *)v6, hWnd, uMsg, wParam, lParam);
    else
      return v18((CMenuStaticToolbar *)v6, v30, uMsg, wParam, lParam);
  }
  while ( 1 )
  {
    v15 = (v13 + v14) / 2;
    ItemPtr = (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)g_pfn_DSA_GetItemPtr(v6[1], v15);
    v17 = CNotifySubclassWndProc::s_CompareRegisterData(
            (const struct CNotifySubclassWndProc::NOTIFYREGISTERDATA *)&v27,
            ItemPtr,
            0LL);
    if ( v17 >= 0 )
      break;
    v13 = v15 - 1;
LABEL_7:
    if ( v14 > v13 )
      goto LABEL_8;
  }
  if ( v17 > 0 )
  {
    v14 = v15 + 1;
    goto LABEL_7;
  }
  if ( v15 > 0 )
  {
    do
    {
      v21 = v15 - 1;
      v22 = g_pfn_DSA_GetItemPtr(v6[1], v15 - 1);
      if ( HIDWORD(v28) != v22[3] )
        break;
      --v15;
    }
    while ( v21 > 0 );
  }
  if ( v15 == -1 )
  {
LABEL_8:
    hWnd = v30;
    goto LABEL_9;
  }
  v23 = g_pfn_DSA_GetItemPtr(v6[1], v15);
  pppidl = 0LL;
  v24 = v23;
  if ( wParam || lParam )
  {
    v25 = SHChangeNotification_Lock((HANDLE)wParam, lParam, &pppidl, (LONG *)&dwRefData);
    if ( v25 )
    {
      if ( pppidl )
        (*((void (__fastcall **)(HDSA *, _QWORD, _QWORD, LPITEMIDLIST, LPITEMIDLIST, _QWORD))*v6 + 3))(
          v6,
          *v24,
          (unsigned int)dwRefData,
          *pppidl,
          pppidl[1],
          v24[2]);
      SHChangeNotification_Unlock(v25);
    }
  }
  return v7;
}
