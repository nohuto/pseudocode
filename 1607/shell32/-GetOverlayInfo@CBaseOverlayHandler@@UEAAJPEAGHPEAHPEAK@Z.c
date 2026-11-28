/*
 * XREFs of ?GetOverlayInfo@CBaseOverlayHandler@@UEAAJPEAGHPEAHPEAK@Z @ 0x1800FB3E0
 * Callers:
 *     ?_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV?$CDSA@U_GUID@@@@PEAV?$CDSA@UFSIconOverlay@@@@@Z @ 0x180077B88 (-_s_LoadIconOverlayIdentifiers@CFSIconOverlayManager@@CAJPEBV-$CDSA@U_GUID@@@@PEAV-$CDSA@UFSIcon.c)
 * Callees:
 *     <none>
 */

HRESULT __fastcall CBaseOverlayHandler::GetOverlayInfo(
        CBaseOverlayHandler *this,
        unsigned __int16 *a2,
        signed int a3,
        int *a4,
        unsigned int *a5)
{
  size_t v6; // rbx
  UINT SystemDirectoryW; // eax

  *a4 = *((_DWORD *)this + 12);
  v6 = a3;
  *a5 = 3;
  SystemDirectoryW = GetSystemDirectoryW(a2, a3);
  if ( SystemDirectoryW && SystemDirectoryW <= (unsigned int)v6 )
    return PathCchAppend(a2, v6, L"imageres.dll");
  else
    return -2147024774;
}
