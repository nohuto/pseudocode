/*
 * XREFs of ?MsgWndProc@CPreviewHost@@CA_JPEAUHWND__@@I_K_J@Z @ 0x180014FF0
 * Callers:
 *     <none>
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x1800A8E24 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x1800DD4C0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     __security_check_cookie @ 0x180165FE0 (__security_check_cookie.c)
 *     ?_UnloadCachedResources@CPreviewHost@@AEAAXXZ @ 0x18049A590 (-_UnloadCachedResources@CPreviewHost@@AEAAXXZ.c)
 */

LRESULT __fastcall CPreviewHost::MsgWndProc(HWND hWnd, UINT Msg, HLOCAL hMem, LONG_PTR *lpMem)
{
  LONG_PTR WindowLongPtrW; // rbx
  __int64 v10; // rcx
  unsigned int v11; // eax
  __int64 v12; // rcx
  HWND v13; // rcx
  _BYTE v14[8]; // [rsp+20h] [rbp-38h] BYREF

  WindowLongPtrW = GetWindowLongPtrW(hWnd, -21);
  switch ( Msg )
  {
    case 1u:
      SetWindowLongPtrW(hWnd, -21, *lpMem);
      break;
    case 0x113u:
      if ( WindowLongPtrW && hMem == (HLOCAL)1 )
      {
        KillTimer(hWnd, 1uLL);
        CPreviewHost::_UnloadCachedResources((CPreviewHost *)WindowLongPtrW);
      }
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)lpMem);
    case 0x414u:
      if ( WindowLongPtrW )
      {
        v12 = *(_QWORD *)(WindowLongPtrW + 40);
        if ( v12 )
        {
          if ( *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
          {
            if ( (int)lpMem < 0 )
            {
              v13 = *(HWND *)(v12 + 32);
              if ( v13 )
                ShowWindow(v13, 0);
            }
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 24LL))(
              *(_QWORD *)(WindowLongPtrW + 24),
              (unsigned int)lpMem);
          }
        }
      }
      break;
    case 0x415u:
      if ( WindowLongPtrW )
      {
        v10 = *(_QWORD *)(WindowLongPtrW + 40);
        if ( v10 )
        {
          v11 = *(_DWORD *)(WindowLongPtrW + 32);
          if ( v11 == (_DWORD)hMem && v11 > *(_DWORD *)(WindowLongPtrW + 36) )
          {
            if ( (int)lpMem >= 0 )
              ShowWindow(*(HWND *)(v10 + 32), 5);
            (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 32LL))(
              *(_QWORD *)(WindowLongPtrW + 24),
              (unsigned int)lpMem);
          }
        }
      }
      break;
    case 0x416u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 40) && *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(WindowLongPtrW + 24) + 40LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          (unsigned int)lpMem);
      break;
    case 0x417u:
      if ( WindowLongPtrW )
        (*(void (__fastcall **)(_QWORD, HLOCAL, _BYTE *))(**(_QWORD **)(WindowLongPtrW + 24) + 48LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          hMem,
          v14);
      LocalFree(hMem);
      break;
    case 0x418u:
      if ( WindowLongPtrW && *(_QWORD *)(WindowLongPtrW + 40) && *(_DWORD *)(WindowLongPtrW + 32) == (_DWORD)hMem )
        (*(void (__fastcall **)(_QWORD, LONG_PTR *))(**(_QWORD **)(WindowLongPtrW + 24) + 56LL))(
          *(_QWORD *)(WindowLongPtrW + 24),
          lpMem);
      CZeroInitNew::operator delete(lpMem);
      break;
    default:
      return DefWindowProcW(hWnd, Msg, (WPARAM)hMem, (LPARAM)lpMem);
  }
  return 0LL;
}
