/*
 * XREFs of ?GetDesktopName@CSession@@SAHPEAUHDESK__@@PEAPEAG@Z @ 0x140046FD0
 * Callers:
 *     ?ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z @ 0x140046B80 (-ForceSwitchDesktopToDefaultDesktop@CSession@@QEAAXPEAH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000B824 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14000B854 (-WLAlloc@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CSession::GetDesktopName(HDESK hObj, LPVOID *a2)
{
  unsigned int v2; // ebx
  unsigned __int16 *v5; // rax
  DWORD nLength; // [rsp+48h] [rbp+10h] BYREF
  DWORD nLengthNeeded; // [rsp+50h] [rbp+18h] BYREF

  v2 = 0;
  nLength = 0;
  *a2 = 0LL;
  GetUserObjectInformationW(hObj, 2, 0LL, 0, &nLength);
  if ( nLength )
  {
    v5 = (unsigned __int16 *)WLAlloc(nLength);
    *a2 = v5;
    if ( v5 && GetUserObjectInformationW(hObj, 2, v5, nLength, &nLengthNeeded) )
    {
      return 1;
    }
    else if ( *a2 )
    {
      UHHeapFree(a2);
    }
  }
  return v2;
}
