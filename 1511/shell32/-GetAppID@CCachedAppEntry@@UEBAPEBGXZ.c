/*
 * XREFs of ?GetAppID@CCachedAppEntry@@UEBAPEBGXZ @ 0x1805A0C20
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall CCachedAppEntry::GetAppID(CCachedAppEntry *this)
{
  __int64 v1; // rdx

  v1 = *(unsigned int *)(*((_QWORD *)this + 21) + 24LL);
  if ( (_DWORD)v1 == -1 )
    return 0LL;
  else
    return (const unsigned __int16 *)(*((_QWORD *)this + 20) + v1);
}
