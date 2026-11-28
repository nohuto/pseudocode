/*
 * XREFs of Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5___::Run @ 0x18036AB70
 * Callers:
 *     <none>
 * Callees:
 *     ?CreateOOBEAltTabProxyWindow@OOBEExperienceManager@@QEAAXPEAUHWND__@@@Z @ 0x18036A744 (-CreateOOBEAltTabProxyWindow@OOBEExperienceManager@@QEAAXPEAUHWND__@@@Z.c)
 */

HRESULT __fastcall Windows::Internal::ComTaskPool::CTaskWrapper__lambda_20110a69e0bf3d020e5f2483c8d83fe5___::Run(
        __int64 a1)
{
  HWND v2; // rcx
  DWORD dwindex; // [rsp+40h] [rbp+8h] BYREF

  OOBEExperienceManager::CreateOOBEAltTabProxyWindow(*(OOBEExperienceManager **)(a1 + 16), *(HWND__ **)(a1 + 32));
  v2 = *(HWND *)(*(_QWORD *)(a1 + 16) + 192LL);
  if ( v2 )
    ShowWindow(v2, 4);
  return CoWaitForMultipleHandles(0x18u, 0xFFFFFFFF, 1u, *(LPHANDLE *)(a1 + 24), &dwindex);
}
