/*
 * XREFs of ?QueryWindowFocus@CPreviewHost@@UEAAJPEAPEAUHWND__@@@Z @ 0x180177E60
 * Callers:
 *     ?QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ @ 0x180177CE8 (-QueryWindowFocusFromPreviewer@CReadingPaneModuleHost@@QEAAPEAUHWND__@@XZ.c)
 * Callees:
 *     __security_check_cookie @ 0x1801A33D0 (__security_check_cookie.c)
 *     ?CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z @ 0x1803BA418 (-CreateInstance@CQueryFocusParams@@SAJPEAPEAV1@@Z.c)
 *     ?Release@CQueryFocusParams@@UEAAKXZ @ 0x1803BA670 (-Release@CQueryFocusParams@@UEAAKXZ.c)
 *     ?_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z @ 0x1804AEEEC (-_PostMessageToBGThread@CRichPreviewThreadData@@AEBAJI_K_J@Z.c)
 */

__int64 __fastcall CPreviewHost::QueryWindowFocus(CRichPreviewThreadData **this, HWND *a2)
{
  HRESULT v2; // ebx
  struct CQueryFocusParams *v6; // rdi
  struct CQueryFocusParams *v7; // [rsp+30h] [rbp-38h] BYREF
  DWORD dwindex; // [rsp+38h] [rbp-30h] BYREF

  *a2 = 0LL;
  v2 = 0;
  if ( this[5] )
  {
    v7 = 0LL;
    v2 = CQueryFocusParams::CreateInstance(&v7);
    if ( v2 >= 0 )
    {
      _InterlockedIncrement((volatile signed __int32 *)v7 + 8);
      v6 = v7;
      v2 = CRichPreviewThreadData::_PostMessageToBGThread(this[5], 0x407u, 0LL, (__int64)v7);
      if ( v2 < 0 )
      {
        CQueryFocusParams::Release(v6);
      }
      else
      {
        v2 = CoWaitForMultipleHandles(0, 0x1388u, 1u, (LPHANDLE)v6 + 3, &dwindex);
        if ( v2 >= 0 )
        {
          v2 = *((_DWORD *)v6 + 4);
          *a2 = (HWND)*((_QWORD *)v6 + 1);
        }
      }
      CQueryFocusParams::Release(v6);
    }
  }
  return (unsigned int)v2;
}
