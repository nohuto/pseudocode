/*
 * XREFs of sub_180224590 @ 0x180224590
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_180224590(__int64 a1, int a2)
{
  __int64 result; // rax
  int v3; // [rsp+58h] [rbp+10h] BYREF

  if ( a2 == *(_DWORD *)(a1 + 68) )
    return 0LL;
  *(_DWORD *)(a1 + 68) = a2;
  v3 = a2;
  result = SHCORE_121(
             -2147483647LL,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\ImmersiveShell\\Switcher",
             L"BackstackMode",
             16LL,
             4,
             &v3,
             4);
  if ( (int)result > 0 )
    return (unsigned __int16)result | 0x80070000;
  return result;
}
