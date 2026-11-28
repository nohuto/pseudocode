/*
 * XREFs of WfpAleUpdateIPsecLsoOffload @ 0x1C013BE8C
 * Callers:
 *     IPSecSendOffload @ 0x1C0211338 (IPSecSendOffload.c)
 * Callees:
 *     WfpGetEpochContext @ 0x1C013C430 (WfpGetEpochContext.c)
 */

void __fastcall WfpAleUpdateIPsecLsoOffload(int a1, __int64 a2)
{
  unsigned __int16 v2; // ax
  char v3; // al
  __int64 v4; // [rsp+48h] [rbp+10h] BYREF

  if ( a2 )
  {
    v4 = 0LL;
    if ( *(_DWORD *)(a2 + 24) == 6 && (*(_DWORD *)(a2 + 32) & 0x10) == 0 )
    {
      if ( a1 )
        v2 = 23;
      else
        v2 = 2;
      WfpGetEpochContext(a2, v2, 6, 0, (__int64)&v4);
      v3 = *(_BYTE *)(v4 + 68);
      if ( (v3 & 2) != 0 )
        *(_BYTE *)(v4 + 68) = v3 | 4;
    }
  }
}
