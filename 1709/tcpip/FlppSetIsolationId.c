/*
 * XREFs of FlppSetIsolationId @ 0x1C016D7B8
 * Callers:
 *     FlppProcessFastSendPacket @ 0x1C016D758 (FlppProcessFastSendPacket.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall FlppSetIsolationId(__int64 a1, int a2, __int64 a3)
{
  __int64 result; // rax

  result = *(unsigned int *)(a1 + 360);
  if ( (int)result > 0 )
  {
    if ( (int)result <= 2 )
    {
      result = (a2 ^ *(_DWORD *)(a3 + 304)) & 0xFFFFFF;
      *(_DWORD *)(a3 + 304) ^= result;
    }
    else if ( (_DWORD)result == 3 )
    {
      *(_DWORD *)(a3 + 176) ^= (*(_DWORD *)(a3 + 176) ^ (16 * a2)) & 0xFFF0;
    }
  }
  return result;
}
