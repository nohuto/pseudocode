/*
 * XREFs of ?s_RunMessageLoop@CMultitaskingViewServiceProvider@@CAXPEAX@Z @ 0x180172F54
 * Callers:
 *     ?s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z @ 0x180172F10 (-s_RunMTVThread@CMultitaskingViewServiceProvider@@CAKPEAX@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CMultitaskingViewServiceProvider::s_RunMessageLoop(void *a1)
{
  char v1; // bl
  DWORD v2; // eax
  DWORD v3; // eax
  tagMSG Msg; // [rsp+30h] [rbp-38h] BYREF
  HANDLE pHandles; // [rsp+70h] [rbp+8h] BYREF

  pHandles = a1;
  v1 = 1;
  do
  {
    v2 = MsgWaitForMultipleObjectsEx(1u, &pHandles, 0xFFFFFFFF, 0x1CFFu, 6u);
    if ( !v2 )
    {
      v1 = 0;
      continue;
    }
    v3 = v2 - 1;
    if ( !v3 )
    {
      while ( PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      {
        TranslateMessage(&Msg);
        DispatchMessageW(&Msg);
      }
      continue;
    }
    if ( v3 != 191 )
      break;
  }
  while ( v1 );
}
