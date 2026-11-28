/*
 * XREFs of sub_180402018 @ 0x180402018
 * Callers:
 *     sub_180401BE0 @ 0x180401BE0 (sub_180401BE0.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

HRESULT __fastcall sub_180402018(void *pData)
{
  HWND v2; // rcx
  HANDLE EventW; // rbx
  HRESULT result; // eax
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HWND)*((_QWORD *)pData + 9);
  if ( v2 )
  {
    SendMessageW(v2, 0x10u, 0LL, 0LL);
    *((_QWORD *)pData + 9) = 0LL;
  }
  EventW = CreateEventW(0LL, 0, 0, 0LL);
  sub_180142FFC((void **)pData + 7);
  *((_QWORD *)pData + 7) = EventW;
  if ( EventW || (result = sub_1800B1F90(), result >= 0) )
  {
    *((_DWORD *)pData + 16) = 0;
    if ( SHCreateThread(sub_180402370, pData, 4u, 0LL) )
    {
      result = CoWaitForMultipleHandles(8u, 0xFFFFFFFF, 1u, (LPHANDLE)pData + 7, &dwindex);
      if ( result >= 0 )
        return *((_DWORD *)pData + 16);
    }
    else
    {
      return -2147467259;
    }
  }
  return result;
}
