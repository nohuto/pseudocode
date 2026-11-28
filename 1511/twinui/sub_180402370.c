/*
 * XREFs of sub_180402370 @ 0x180402370
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800B1F90 @ 0x1800B1F90 (sub_1800B1F90.c)
 *     memset @ 0x18015A7FE (memset.c)
 */

__int64 __fastcall sub_180402370(_QWORD *a1)
{
  HCURSOR CursorW; // rax
  __int64 WindowInBand; // rax
  signed __int32 v4; // ebx
  void *v5; // rcx
  MSG Msg; // [rsp+70h] [rbp-88h] BYREF
  _QWORD v8[10]; // [rsp+A0h] [rbp-58h] BYREF

  memset(v8, 0, 0x48uLL);
  v8[1] = sub_180401FC0;
  v8[3] = &_ImageBase;
  CursorW = LoadCursorW(0LL, (LPCWSTR)0x7F00);
  v8[6] = 16LL;
  v8[5] = CursorW;
  v8[8] = L"SystemToastActivatedWindow";
  SHCORE_234(v8);
  WindowInBand = CreateWindowInBand(0LL, L"SystemToastActivatedWindow", 0LL, 0LL, 0, 0);
  a1[9] = WindowInBand;
  if ( WindowInBand )
    v4 = 0;
  else
    v4 = sub_1800B1F90();
  v5 = (void *)a1[7];
  *((_DWORD *)a1 + 16) = v4;
  SetEvent(v5);
  if ( v4 >= 0 )
  {
    while ( GetMessageW(&Msg, 0LL, 0, 0) )
    {
      TranslateMessage(&Msg);
      DispatchMessageW(&Msg);
    }
  }
  return 0LL;
}
