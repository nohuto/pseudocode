/*
 * XREFs of sub_1800CFFC0 @ 0x1800CFFC0
 * Callers:
 *     sub_1800CFECC @ 0x1800CFECC (sub_1800CFECC.c)
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     sub_1800CE624 @ 0x1800CE624 (sub_1800CE624.c)
 *     sub_180133AB4 @ 0x180133AB4 (sub_180133AB4.c)
 *     sub_180142FFC @ 0x180142FFC (sub_180142FFC.c)
 */

__int64 __fastcall sub_1800CFFC0(_QWORD *pData)
{
  HANDLE *v2; // r14
  HANDLE EventW; // rbx
  HANDLE v4; // rbx
  HRESULT Instance; // [rsp+40h] [rbp+8h] BYREF

  v2 = (HANDLE *)(pData + 15);
  EventW = CreateEventW(0LL, 1, 0, 0LL);
  sub_180142FFC(v2);
  *v2 = EventW;
  if ( EventW || (Instance = sub_1800B1F90(), Instance >= 0) )
  {
    v4 = CreateEventW(0LL, 1, 0, 0LL);
    sub_180142FFC(pData + 16);
    pData[16] = v4;
    if ( v4 || (Instance = sub_1800B1F90(), Instance >= 0) )
    {
      if ( SHCreateThread(sub_1800D00F0, pData, 0x1000u, 0LL) || (Instance = sub_1800B1F90(), Instance >= 0) )
      {
        WaitForSingleObject(*v2, 0xFFFFFFFF);
        sub_1800CE624(pData + 14);
        Instance = CoCreateInstance(&stru_1805F3BD0, 0LL, 4u, &stru_1805F3710, (LPVOID *)pData + 14);
        sub_180133AB4(&Instance, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 134LL);
      }
    }
  }
  sub_180133AB4(&Instance, L"shell\\twinui\\notifications\\manager\\lib\\notificationmanager.cpp", 139LL);
  return (unsigned int)Instance;
}
