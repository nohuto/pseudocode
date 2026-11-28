/*
 * XREFs of ?_RemoveDirectory@CFSTransfer@@AEAAJPEBG@Z @ 0x18045A2AC
 * Callers:
 *     ?LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z @ 0x180455700 (-LeaveFolder@CFSTransfer@@UEAAJPEAUIShellItem@@@Z.c)
 *     ?RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z @ 0x1804561F0 (-RemoveItem@CFSTransfer@@UEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ResultFromKnownLastError @ 0x1800C5D8C (ResultFromKnownLastError.c)
 *     ?AvoidCurrentDirectory@@YAXPEBG@Z @ 0x18019736C (-AvoidCurrentDirectory@@YAXPEBG@Z.c)
 *     Win32RemoveDirectory @ 0x180260700 (Win32RemoveDirectory.c)
 */

__int64 __fastcall CFSTransfer::_RemoveDirectory(CFSTransfer *this, char *a2)
{
  unsigned int v3; // edi

  v3 = 0;
  AvoidCurrentDirectory(a2);
  if ( !(unsigned int)Win32RemoveDirectory((const WCHAR *)a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v3;
}
