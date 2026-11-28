/*
 * XREFs of ?GetAllEntriesCount@UDPEngine@CHX_MTF_DS@@UEBAIXZ @ 0x180234600
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CHX_MTF_DS::UDPEngine::GetAllEntriesCount(CHX_MTF_DS::UDPEngine *this)
{
  __int64 v1; // rax
  unsigned int v2; // r8d

  v1 = *((_QWORD *)this + 1);
  v2 = 0;
  while ( v1 != *((_QWORD *)this + 2) )
  {
    v2 += (__int64)(*(_QWORD *)(*(_QWORD *)v1 + 8LL) - **(_QWORD **)v1) >> 3;
    v1 += 16LL;
  }
  return v2;
}
