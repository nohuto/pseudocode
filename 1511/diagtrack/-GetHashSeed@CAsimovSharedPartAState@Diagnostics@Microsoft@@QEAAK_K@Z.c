/*
 * XREFs of ?GetHashSeed@CAsimovSharedPartAState@Diagnostics@Microsoft@@QEAAK_K@Z @ 0x18007B368
 * Callers:
 *     ?AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@23@@Z @ 0x1800597D0 (-AddRenderTimePartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXAEAVCAsimovSharedPartAState@2.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall Microsoft::Diagnostics::CAsimovSharedPartAState::GetHashSeed(
        Microsoft::Diagnostics::CAsimovSharedPartAState *this,
        unsigned __int64 a2)
{
  __int64 v3; // rcx
  unsigned __int32 *v4; // roff
  unsigned __int32 v5; // eax
  unsigned __int32 v6; // ett
  unsigned __int64 v7; // r8

  v3 = (__int64)*(&xmmword_180176CE0 + 1);
  v4 = (unsigned __int32 *)((char *)*(&xmmword_180176CE0 + 1) + 8);
  _m_prefetchw((char *)*(&xmmword_180176CE0 + 1) + 8);
  v5 = *v4;
  do
  {
    v6 = v5;
    v5 = _InterlockedCompareExchange((volatile signed __int32 *)(v3 + 8), v5, v5);
  }
  while ( v6 != v5 );
  v7 = a2 / (600000000 * (unsigned __int64)v5);
  _m_prefetchw((char *)this + 140);
  if ( _InterlockedOr((volatile signed __int32 *)this + 35, 0) != (_DWORD)v7 )
  {
    _InterlockedExchange((volatile __int32 *)this + 35, v7);
    _InterlockedExchange64((volatile __int64 *)this + 18, 0LL);
  }
  return (unsigned int)v7;
}
