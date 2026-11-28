/*
 * XREFs of IppGetInterface @ 0x1C014F2A4
 * Callers:
 *     IpNlpSetSessionInfo @ 0x1C0031AF0 (IpNlpSetSessionInfo.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall IppGetInterface(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  unsigned int v3; // edx

  result = *(_QWORD *)a2;
  if ( *(_QWORD *)a2 )
  {
    _InterlockedIncrement((volatile signed __int32 *)(result + 144));
  }
  else
  {
    v3 = *(_DWORD *)(a2 + 8);
    if ( v3 )
      return IppFindInterfaceByIndex(a1, v3);
    else
      return 0LL;
  }
  return result;
}
