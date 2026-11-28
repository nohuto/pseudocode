/*
 * XREFs of ?GetHashSeed@AsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x180047D84
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23@AEAVRingBufferEventStore@23@@Z @ 0x18004AE38 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVAsimovSharedPartAState@23.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall Microsoft::Diagnostics::AsimovSharedPartAState::GetHashSeed(
        Microsoft::Diagnostics::AsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  unsigned __int64 result; // rax

  result = a2 / (600000000 * (unsigned __int64)*((unsigned int *)*(&xmmword_18026EAC8 + 1) + 2));
  if ( *((_DWORD *)this + 35) != (_DWORD)result )
  {
    _InterlockedExchange((volatile __int32 *)this + 35, result);
    _InterlockedExchange64((volatile __int64 *)this + 18, 0LL);
  }
  return result;
}
