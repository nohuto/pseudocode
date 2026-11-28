/*
 * XREFs of DeviceIoControl_0 @ 0x180166C46
 * Callers:
 *     GetBusType @ 0x18057A92C (GetBusType.c)
 *     SetPlaceholderReparsePointByHandle @ 0x18057B9E4 (SetPlaceholderReparsePointByHandle.c)
 *     SetUsnSourceInfo @ 0x18057BB00 (SetUsnSourceInfo.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeviceIoControl_0(
        HANDLE hDevice,
        DWORD dwIoControlCode,
        LPVOID lpInBuffer,
        DWORD nInBufferSize,
        LPVOID lpOutBuffer,
        DWORD nOutBufferSize,
        LPDWORD lpBytesReturned,
        LPOVERLAPPED lpOverlapped)
{
  return DeviceIoControl(
           hDevice,
           dwIoControlCode,
           lpInBuffer,
           nInBufferSize,
           lpOutBuffer,
           nOutBufferSize,
           lpBytesReturned,
           lpOverlapped);
}
